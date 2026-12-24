/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaudi <aaudi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 17:52:33 by azahran           #+#    #+#             */
/*   Updated: 2026/12/24 21:29:33 by aaudi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	bench(t_node *stack_a, t_alissa *alissa, double disorder)
{
	int	total;

	total = alissa->pa + alissa->pb + alissa->ra + alissa->rb + alissa->rr
		+ alissa->rra + alissa->rrb + alissa->rrr + alissa->sa + alissa->sb
		+ alissa->ss;
	write(2, "disorder: ", 10);
	ft_putnbr_bench_fd(disorder, 2);
    write(2, "\n", 1);
	strategy_type(stack_a, alissa);
	write(2, "total_ops: ", 11);
	ft_putnbr_fd(total, 2);
	write(2, "\n", 1);
	print_ops(alissa);
}

void	strategy_type(t_node *stack_a, t_alissa *alissa)
{
	if (alissa->strategy == SIMPLE)
		write(2, "strategy: Simple / O(n^2)\n", 26);
	else if (alissa->strategy == MEDIUM)
		write(2, "strategy: Medium / O(n√n)\n", 28);
	else if (alissa->strategy == COMPLEX)
		write(2, "strategy: Complex / O(n log n)\n", 31);
	else if (alissa->strategy == ADAPTIVE)
	{
		if (compute_disorder(stack_a) < 0.2)
			write(2, "strategy: Adaptive / O(n^2)\n", 28);
		else if (compute_disorder(stack_a) < 0.5)
			write(2, "strategy: Adaptive / O(n√n)\n", 30);
		else
			write(2, "strategy: Adaptive / O(n log n)\n", 32);
	}
}

void	put_count(char *txt, int n)
{
	int	len;

	len = 0;
	while (txt[len])
		len++;
	write(2, txt, len);
	ft_putnbr_fd(n, 2);
}

void	print_ops(t_alissa *alissa)
{
	put_count("sa: ", alissa->sa);
	put_count(", sb: ", alissa->sb);
	put_count(", ss: ", alissa->ss);
	put_count(", pa: ", alissa->pa);
	put_count(", pb: ", alissa->pb);
	put_count("\nra: ", alissa->ra);
	put_count(", rb: ", alissa->rb);
	put_count(", rr: ", alissa->rr);
	put_count(", rra: ", alissa->rra);
	put_count(", rrb: ", alissa->rrb);
	put_count(", rrr: ", alissa->rrr);
	write(2, "\n", 1);
}

void	ft_putnbr_bench_fd(int n, int fd)
{
	ft_putnbr_fd(n / 100, fd);
	ft_putchar_fd('.', fd);
	ft_putchar_fd(n / 10 % 10 + '0', fd);
	ft_putchar_fd(n % 10 + '0', fd);
	ft_putchar_fd('%', fd);
}
