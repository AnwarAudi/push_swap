/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaudi <aaudi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 18:40:44 by aaudi             #+#    #+#             */
/*   Updated: 2026/12/09 14:43:36 by aaudi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	do_rev_rotate(t_node **stack)
{
	t_node	*prev;
	t_node	*last;

	if (!*stack || !(*stack)->next)
		return ;
	prev = NULL;
	last = *stack;
	while (last->next)
	{
		prev = last;
		last = last->next;
	}
	prev->next = NULL;
	last->next = *stack;
	*stack = last;
}

void	rra(t_node **a, t_alissa *alissa)
{
	do_rev_rotate(a);
	alissa->rra++;
	write(1, "rra\n", 4);
}

void	rrb(t_node **b, t_alissa *alissa)
{
	do_rev_rotate(b);
	alissa->rrb++;
	write(1, "rrb\n", 4);
}

void	rrr(t_node **a, t_node **b, t_alissa *alissa)
{
	do_rev_rotate(a);
	do_rev_rotate(b);
	alissa->rrr++;
	write(1, "rrr\n", 4);
}
