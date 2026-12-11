/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azahran <azahran@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 13:17:30 by aaudi             #+#    #+#             */
/*   Updated: 2026/12/11 12:57:02 by azahran          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include"push_swap.h"

void	selection(t_node **a, t_node **b)
{
	int	min;
	int	size;
	
	size = ft_lstsize(*a);
	while(*a)
	{
		min = minimum(*a);
		while (min > 0)
		{
			ra(a);
			min--;
		}
		pb(a, b);
	}
	while(size > 0)
	{
		pa(b, a);
		size--;
	}
	return ;
}

static int	minimum(t_node *a)
{
	int	min;
	int	maybe;
	int	index;
	
	if(!a)
		return(0);
	index = 0;
	maybe = 0;
	min = a->value;
	while(a->next)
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