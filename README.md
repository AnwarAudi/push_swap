*This project has been created as part of the 42 curriculum by aaudi, azahran.*

# push_swap

## Description

`push_swap` sorts a list of integers using two stacks, `a` and `b`, and a small
set of allowed operations. The program does not print the sorted list: it prints
the operations that sort it, one per line. The goal is to use as few operations
as possible.

At the start, all the numbers are in stack `a` and stack `b` is empty. At the
end, stack `a` must be sorted, with the smallest number on top, and `b` must be
empty.

| Operation | What it does |
|---|---|
| `sa`, `sb`, `ss` | swap the first two numbers of `a`, `b`, or both |
| `pa`, `pb` | push the top number to `a`, or to `b` |
| `ra`, `rb`, `rr` | rotate up: the first number becomes the last |
| `rra`, `rrb`, `rrr` | rotate down: the last number becomes the first |

The program has four strategies: simple, medium, complex and adaptive. The
adaptive one is the default. It measures how mixed the list is, then chooses
one of the other three.

## Instructions

### Compilation

```sh
make          # build push_swap
make clean    # delete the object files
make fclean   # delete the object files, libft.a and push_swap
make re       # build everything again
```

### Usage

```sh
./push_swap [--bench] [--simple | --medium | --complex | --adaptive] numbers
```

| Flag | Effect |
|---|---|
| `--simple` | use the O(n^2) strategy |
| `--medium` | use the O(n√n) strategy |
| `--complex` | use the O(n log n) strategy |
| `--adaptive` | choose from the disorder (default) |
| `--bench` | also print statistics on the standard error |

If several strategies are given, the last one is used.

### Examples

```sh
./push_swap 5 2 9 1 7
./push_swap "5 2 9 1 7"
./push_swap --complex 5 2 9 1 7
./push_swap --bench 5 2 9 1 7 > /dev/null
```

Check the result with the checker provided by 42:

```sh
ARG=$(shuf -i 0-9999 -n 500 | tr '\n' ' ')
./push_swap $ARG | ./checker_linux $ARG
./push_swap $ARG | wc -l
```

### Errors

The program prints `Error` on the standard error if an argument is not an
integer, does not fit in an `int`, or appears twice. With no argument, it prints
nothing.

## Algorithms

Complexity is counted in printed operations, as the subject asks. Finding a
minimum or counting the disorder reads the list but prints nothing, so it costs
no operations.

### Ranks

Medium and complex do not sort the values directly. Each number first receives
its rank: 0 for the smallest, 1 for the next, up to n - 1. Ranks are small and
never negative, which makes windows and binary digits easy to use.

### Simple: selection sort, O(n^2)

1. Find the minimum of `a`.
2. Bring it to the top by the shorter way (`ra` or `rra`).
3. Push it to `b`.
4. Repeat until 3 numbers are left, sort them directly, then push everything
   back to `a`.

**Upper bound:** each of the n numbers needs at most n/2 rotations, so the total
is at most about n^2/2 rotations plus 2n pushes.

**Why we chose it:** it is the easiest to understand and check, and it is very
good for tiny lists.

### Medium: chunk sort with a sliding window, O(n√n)

1. Push the numbers to `b` in groups of close ranks. A number is pushed if its
   rank is inside the window. If not, `a` is rotated. The window moves forward
   by one after each push.
2. The smallest ranks of the window are sent to the bottom of `b` with `rb`.
   The large ranks stay near the top or the bottom of `b`.
3. Bring the maximum of `b` to the top by the shorter way and push it to `a`,
   until `b` is empty.

**Window size:** √(2n). A small window costs more `ra`. A big window makes `b`
less organized and costs more `rb` and `rrb`. We tested several sizes on 1000
random lists of 500 numbers:

| Window | Average operations |
|---|---|
| √n | 5274 |
| √(2n), about 1.4 × √n | **5056** |
| 2 × √n | 5280 |

**Upper bound:** one full turn of `a` pushes at least about √n numbers, so there
are at most about √n turns of n operations. When going back, each maximum is at
most about √n operations away. Both parts are O(n√n).

**Why we chose it:** it gives the fewest operations for 100 and 500 numbers.

### Complex: binary radix sort, O(n log n)

1. Read the last binary digit (bit) of each rank. If it is 0, push the number to
   `b`. If it is 1, rotate `a`.
2. Push everything back from `b` to `a`.
3. Repeat with the next bit, until all the bits have been used.

Each round keeps the order made by the previous rounds, so the list is sorted
after the last bit.

**Upper bound:** one round costs at most 2n operations, and there are about
log2(n) rounds, so the total is at most about 2n × log2(n).

**Why we chose it:** the cost depends only on n, never on the order of the
numbers, so there is no bad case.

### Adaptive: chosen from the disorder

The disorder is the number of pairs in the wrong order divided by the total
number of pairs. It is 0 for a sorted list and 1 for a reversed list. It is
measured before any operation.

| Disorder | Method | Target |
|---|---|---|
| below 0.2 | simple | O(n) |
| 0.2 to below 0.5 | medium | O(n√n) |
| 0.5 or more | medium up to 500 numbers, complex above | O(n log n) |

Lists of 5 numbers or fewer always use simple, because it needs the fewest
operations for them.

**Why these limits:** 0.2 and 0.5 are given by the subject.

- **Below 0.2:** in an almost sorted list, the minimum is always close to the
  top, so each number costs only a few operations. With 5 small swaps in 500
  numbers, we measured about 1000 operations, which is 2n.
- **0.2 to below 0.5:** the minimum can be far away, so selection becomes
  expensive. The chunks limit the distance to about √n.
- **0.5 or more:** radix has a guaranteed cost. For 500 numbers or fewer, medium
  is cheaper (about 5060 operations instead of 6784), so we use it there. This
  does not change the complexity: above 500 numbers, radix is always used.

**Limit of the low method:** it is O(n) for almost sorted lists. Some lists have
a disorder below 0.2 and are still quite mixed, for example three large blocks
that are each shuffled. They are sorted correctly but cost much more (about
14000 operations for 500 numbers). No method can sort every list below 0.2 in
O(n) operations: there are too many possible lists for so few operations.

### Space

All the strategies use O(n) memory: one node per number. The nodes move between
the two stacks and are never copied.

## Results

Measured on 150 random lists of each size:

| Strategy | 100 numbers: average / worst | 500 numbers: average / worst |
|---|---|---|
| Simple | 1459 / 1646 | 32277 / 35312 |
| Medium | 576 / 622 | 5059 / 5302 |
| Complex | 1084 / 1084 | 6784 / 6784 |
| Adaptive | 576 / 622 | 5059 / 5302 |

## Contributions

- **aaudi:** parsing and error handling, stack operations, strategy flags, disorder and adaptive strategy, Makefile, part of `main.c`
- **azahran:** simple, medium and complex algorithms, benchmark mode (`--bench`), part of `main.c`

Both learners have studied all the algorithms and can explain any part of the
code.

## Resources

- [Big O notation](https://en.wikipedia.org/wiki/Big_O_notation)
- [Selection sort](https://en.wikipedia.org/wiki/Selection_sort)
- [Bucket sort](https://en.wikipedia.org/wiki/Bucket_sort)
- [Radix sort](https://en.wikipedia.org/wiki/Radix_sort)
- Donald Knuth, *The Art of Computer Programming, Volume 3: Sorting and
  Searching*

### How AI was used

We used Claude, an AI assistant, for these tasks:

- **Learning:** explanations of the subject, time complexity, linked lists and
  each sorting algorithm.
- **Review and debugging:** finding bugs in our code, such as wrong pointers, a
  wrong bit index in the radix sort and a wrong label in `--bench`.
- **Testing:** test programs and the measurements in this file.
- **Documentation:** a first draft of this README.
