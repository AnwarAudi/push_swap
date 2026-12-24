/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaudi <aaudi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 16:39:17 by aaudi             #+#    #+#             */
/*   Updated: 2026/12/24 23:40:00 by aaudi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include <limits.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}					t_node;

typedef enum e_strat
{
	ADAPTIVE,
	SIMPLE,
	MEDIUM,
	COMPLEX
}					t_strat;

typedef struct s_alissa
{
	int				is_bench;
	int				pa;
	int				pb;
	int				sa;
	int				sb;
	int				ss;
	int				ra;
	int				rb;
	int				rr;
	int				rra;
	int				rrb;
	int				rrr;
	t_strat			strategy;
}					t_alissa;

/* parsing: parse.c, parse_utils.c, parse_flags.c */
int					parse_arg(t_node **a, char *arg);
int					has_duplicate(t_node *a);
int					is_number(char *s);
int					to_int(char *s, int *out);
int					add_back(t_node **stack, int value);
int					set_flags(char *arg, t_alissa *alissa);

/* cleanup and errors: parse.c, parse_utils.c */
void				free_stack(t_node **stack);
void				free_split(char **words);
void				error_exit(t_node **a);

/* swap: swap.c */
void				do_swap(t_node **stack);
void				sa(t_node **a, t_alissa *alissa);
void				sb(t_node **b, t_alissa *alissa);
void				ss(t_node **a, t_node **b, t_alissa *alissa);

/* push: push.c */
void				do_push(t_node **from, t_node **to);
void				pa(t_node **a, t_node **b, t_alissa *alissa);
void				pb(t_node **a, t_node **b, t_alissa *alissa);

/* rotate: rotate.c */
void				do_rotate(t_node **stack);
void				ra(t_node **a, t_alissa *alissa);
void				rb(t_node **b, t_alissa *alissa);
void				rr(t_node **a, t_node **b, t_alissa *alissa);

/* reverse rotate: reverse_rotate.c */
void				do_rev_rotate(t_node **stack);
void				rra(t_node **a, t_alissa *alissa);
void				rrb(t_node **b, t_alissa *alissa);
void				rrr(t_node **a, t_node **b, t_alissa *alissa);

/* sorting utils: sorting_utils.c, sort_meduim.c */
int					node_counter(t_node *stack1);
int					find_pos(t_node *b, int rank);
int					ft_sqrt(int n);
void				index_stack(t_node *stack_a);
void				bring_max_to_top(t_node **b, int rank, int size,
						t_alissa *alissa);

/* sorting: sort_*.c, run_strategy is in parse_flags.c */
void				case_of_3(t_node **a, t_alissa *alissa);
void				sort_simple(t_node **a, t_node **b, t_alissa *alissa);
void				sort_medium(t_node **stack_a, t_node **stack_b,
						t_alissa *alissa);
void				sort_complex(t_node **stack_a, t_node **stack_b,
						t_alissa *alissa);
void				sort_adaptive(t_node **stack_a, t_node **stack_b,
						t_alissa *alissa);
double				compute_disorder(t_node *stack_a);
void				run_strategy(t_node **a, t_node **b, t_alissa *alissa);

/* benchmark: main.c, bench.c */
void				init_alissa(t_alissa *alissa);
void				bench(t_alissa *alissa, double disorder);
void				strategy_type(t_alissa *alissa, double disorder);
void				print_ops(t_alissa *alissa);
void				put_count(char *txt, int n);
void				ft_putnbr_bench_fd(int n, int fd);

#endif
