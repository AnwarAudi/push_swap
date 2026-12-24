/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_adaptive.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaudi <aaudi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 14:55:17 by aaudi             #+#    #+#             */
/*   Updated: 2026/12/24 23:40:47 by aaudi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	compute_disorder(t_node *stack_a)
{
	t_node	*cur;
	t_node	*other;
	double	mistakes;
	double	total_pairs;

	cur = stack_a;
	mistakes = 0;
	total_pairs = 0;
	while (cur)
	{
		other = cur->next;
		while (other)
		{
			total_pairs++;
			if (cur->value > other->value)
				mistakes++;
			other = other->next;
		}
		cur = cur->next;
	}
	if (total_pairs == 0)
		return (0);
	return (mistakes / total_pairs);
}

void	sort_adaptive(t_node **stack_a, t_node **stack_b, t_alissa *alissa)
{
	double	disorder;

	disorder = compute_disorder(*stack_a);
	if (disorder < 0.2 || node_counter(*stack_a) <= 5)
		sort_simple(stack_a, stack_b, alissa);
	else if (disorder < 0.5 || node_counter(*stack_a) <= 500)
		sort_medium(stack_a, stack_b, alissa);
	else
		sort_complex(stack_a, stack_b, alissa);
}
