/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_meduim.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azahran <azahran@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 14:08:14 by anwar             #+#    #+#             */
/*   Updated: 2026/12/22 14:59:10 by azahran          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_sqrt(int n)
{
	int	nb;
	int	i;

	nb = 1;
	i = 0;
	if (n <= 0)
		return (0);
	while (nb <= n)
	{
		n -= nb;
		nb += 2;
		i++;
	}
	return (i);
}

void	rotate_chunk(t_node **stack_a, t_node **stack_b, t_alissa *alissa)
{
	int	stack_len;
	int	push_nb;
	int	chunks_nbr;

	push_nb = 0;
	index_stack(*stack_a);
	stack_len = node_counter(*stack_a);
	chunks_nbr = ft_sqrt(stack_len * 2);
	while (*stack_a)
	{
		if ((*stack_a)->index <= push_nb)
		{
			pb(stack_a, stack_b, alissa);
			if ((*stack_b)->next)
				rb(stack_b, alissa);
			push_nb++;
		}
		else if ((*stack_a)->index <= push_nb + chunks_nbr)
		{
			pb(stack_a, stack_b, alissa);
			push_nb++;
		}
		else
			ra(stack_a, alissa);
	}
}

void	chunk_sorting(t_node **stack_a, t_node **stack_b, t_alissa *alissa)
{
	int	pusha_nb;

	pusha_nb = node_counter(*stack_b) - 1;
	while (*stack_b)
	{
		bring_max_to_top(stack_b, pusha_nb, pusha_nb + 1, alissa);
		pa(stack_a, stack_b, alissa);
		pusha_nb--;
	}
}

void	sort_medium(t_node **stack_a, t_node **stack_b, t_alissa *alissa)
{
	rotate_chunk(stack_a, stack_b, alissa);
	chunk_sorting(stack_a, stack_b, alissa);
}
