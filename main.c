/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaudi <aaudi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 21:25:04 by aaudi             #+#    #+#             */
/*   Updated: 2026/12/24 21:25:08 by aaudi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	init_alissa(t_alissa *alissa)
{
	alissa->is_bench = 0;
	alissa->pa = 0;
	alissa->pb = 0;
	alissa->ra = 0;
	alissa->rb = 0;
	alissa->rr = 0;
	alissa->rra = 0;
	alissa->rrb = 0;
	alissa->rrr = 0;
	alissa->sa = 0;
	alissa->sb = 0;
	alissa->ss = 0;
	alissa->strategy = ADAPTIVE;
}

int	main(int argc, char **argv)
{
	t_node		*a;
	t_node		*b;
	t_alissa	alissa;
	double		disorder;
	int			i;

	a = NULL;
	b = NULL;
	init_alissa(&alissa);
	i = 1;
	while (i < argc)
	{
		if (!parse_arg(&a, argv[i]) && !set_flags(argv[i], &alissa))
			error_exit(&a);
		i++;
	}
	if (has_duplicate(a))
		error_exit(&a);
	disorder = compute_disorder(a);
	if (disorder > 0)
		run_strategy(&a, &b, &alissa);
	if (alissa.is_bench)
		bench(a, &alissa, disorder);
	free_stack(&a);
	return (0);
}
