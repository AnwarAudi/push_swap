/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaudi <aaudi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 19:39:49 by azahran           #+#    #+#             */
/*   Updated: 2026/12/22 00:58:31 by aaudi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	node_counter(t_node *stack1)
{
	int	count;

	count = 0;
	while (stack1)
	{
		count++;
		stack1 = stack1->next;
	}
	return (count);
}

int	find_pos(t_node *b, int rank)
{
	int	pos;

	pos = 0;
	while (b && b->index != rank)
	{
		b = b->next;
		pos++;
	}
	return (pos);
}

void	bring_max_to_top(t_node **b, int rank, int size, t_alissa *alissa)
{
	int	pos;

	pos = find_pos(*b, rank);
	if (pos <= size / 2)
	{
		while (pos > 0)
		{
			rb(b, alissa);
			pos--;
		}
	}
	else
	{
		while (pos < size)
		{
			rrb(b, alissa);
			pos++;
		}
	}
}

static t_node	*next_min(t_node *stack_a)
{
	t_node	*cur;
	t_node	*min;

	cur = stack_a;
	min = NULL;
	while (cur)
	{
		if (cur->index == -1 && (!min || cur->value < min->value))
			min = cur;
		cur = cur->next;
	}
	return (min);
}

void	index_stack(t_node *stack_a)
{
	t_node	*min;
	int		rnk;

	rnk = 0;
	min = next_min(stack_a);
	while (min)
	{
		min->index = rnk;
		rnk++;
		min = next_min(stack_a);
	}
}
