/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaudi <aaudi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 13:17:30 by aaudi             #+#    #+#             */
/*   Updated: 2026/12/11 18:24:29 by aaudi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	minimum(t_node *a)
{
	int	min;
	int	maybe;
	int	index;

	if (!a)
		return (0);
	index = 0;
	maybe = 0;
	min = a->value;
	while (a)
	{
		if (a->value < min)
		{
			min = a->value;
			index = maybe;
		}
		a = a->next;
		maybe++;
	}
	return (index);
}

static int	node_counter(t_node *stack1)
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

void	case_of_3(t_node **a, t_alissa *alissa)
{
	if (((*a)->value > (*a)->next->value)
		&& ((*a)->value > (*a)->next->next->value))
		ra(a, alissa);
	else if (((*a)->next->value > (*a)->next->next->value)
		&& ((*a)->next->value > (*a)->value))
		rra(a, alissa);
	if ((*a)->value > (*a)->next->value)
		sa(a, alissa);
}

static void	bring_min_to_top(t_node **a, int size, t_alissa *alissa)
{
	int	min;

	min = minimum(*a);
	if (min <= (size / 2))
	{
		while (min > 0)
		{
			ra(a, alissa);
			min--;
		}
	}
	else
	{
		while (min < size)
		{
			rra(a, alissa);
			min++;
		}
	}
}

void	selection(t_node **a, t_node **b, t_alissa *alissa)
{
	int	size;

	size = node_counter(*a);
	if (size < 2)
		return ;
	if (size == 2)
	{
		if ((*a)->value > (*a)->next->value)
			sa(a, alissa);
		return ;
	}
	while (size > 3)
	{
		bring_min_to_top(a, size, alissa);
		pb(a, b, alissa);
		size--;
	}
	case_of_3(a, alissa);
	while (*b)
		pa(a, b, alissa);
}
