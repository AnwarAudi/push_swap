/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaudi <aaudi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 17:52:33 by azahran           #+#    #+#             */
/*   Updated: 2026/12/24 23:39:13 by aaudi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	bench(t_alissa *alissa, double disorder)
{
	int	total;

	total = alissa->pa + alissa->pb + alissa->ra + alissa->rb + alissa->rr
		+ alissa->rra + alissa->rrb + alissa->rrr + alissa->sa + alissa->sb
		+ alissa->ss;
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putnbr_bench_fd((int)(disorder * 10000 + 0.5), 2);
	ft_putstr_fd("\n", 2);
	strategy_type(alissa, disorder);
	ft_putstr_fd("[bench] total_ops: ", 2);
	ft_putnbr_fd(total, 2);
	ft_putstr_fd("\n", 2);
	print_ops(alissa);
}

void	strategy_type(t_alissa *alissa, double disorder)
{
	if (alissa->strategy == SIMPLE)
		ft_putstr_fd("[bench] strategy: Simple / O(n^2)\n", 2);
	else if (alissa->strategy == MEDIUM)
		ft_putstr_fd("[bench] strategy: Medium / O(n√n)\n", 2);
	else if (alissa->strategy == COMPLEX)
		ft_putstr_fd("[bench] strategy: Complex / O(n log n)\n", 2);
	else if (alissa->strategy == ADAPTIVE)
	{
		if (disorder < 0.2)
			ft_putstr_fd("[bench] strategy: Adaptive / O(n)\n", 2);
		else if (disorder < 0.5)
			ft_putstr_fd("[bench] strategy: Adaptive / O(n√n)\n", 2);
		else
			ft_putstr_fd("[bench] strategy: Adaptive / O(n log n)\n", 2);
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
	put_count("[bench] sa: ", alissa->sa);
	put_count(" sb: ", alissa->sb);
	put_count(" ss: ", alissa->ss);
	put_count(" pa: ", alissa->pa);
	put_count(" pb: ", alissa->pb);
	put_count("\n[bench] ra: ", alissa->ra);
	put_count(" rb: ", alissa->rb);
	put_count(" rr: ", alissa->rr);
	put_count(" rra: ", alissa->rra);
	put_count(" rrb: ", alissa->rrb);
	put_count(" rrr: ", alissa->rrr);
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
