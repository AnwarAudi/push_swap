/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azahran <azahran@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 14:24:48 by aaudi             #+#    #+#             */
/*   Updated: 2026/12/24 19:40:04 by azahran          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	set_flags(char *arg, t_alissa *alissa)
{
	if (ft_strncmp(arg, "--simple", 9) == 0)
		alissa->strategy = SIMPLE;
	else if (ft_strncmp(arg, "--medium", 9) == 0)
		alissa->strategy = MEDIUM;
	else if (ft_strncmp(arg, "--complex", 10) == 0)
		alissa->strategy = COMPLEX;
	else if (ft_strncmp(arg, "--adaptive", 11) == 0)
		alissa->strategy = ADAPTIVE;
	else if (ft_strncmp(arg, "--bench", 8) == 0)
		alissa->is_bench = 1;
	else
		return (0);
	return (1);
}

void	run_strategy(t_node **a, t_node **b, t_alissa *alissa)
{
	if (alissa->strategy == SIMPLE)
		sort_simple(a, b, alissa);
	else if (alissa->strategy == MEDIUM)
		sort_medium(a, b, alissa);
	else if (alissa->strategy == COMPLEX)
		sort_complex(a, b, alissa);
	else
		sort_adaptive(a, b, alissa);
}
