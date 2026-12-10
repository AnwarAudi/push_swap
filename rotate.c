/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaudi <aaudi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 18:02:31 by aaudi             #+#    #+#             */
/*   Updated: 2026/12/09 14:42:13 by aaudi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	do_rotate(t_node **stack)
{
	t_node	*first;
	t_node	*last;

	if (!*stack || !(*stack)->next)
		return ;
	first = *stack;
	last = *stack;
	while (last->next)
		last = last->next;
	*stack = first->next;
	first->next = NULL;
	last->next = first;
}

void	ra(t_node **a, t_alissa *alissa)
{
	do_rotate(a);
	alissa->ra++;
	write(1, "ra\n", 3);
}

void	rb(t_node **b, t_alissa *alissa)
{
	do_rotate(b);
	alissa->rb++;
	write(1, "rb\n", 3);
}

void	rr(t_node **a, t_node **b, t_alissa *alissa)
{
	do_rotate(a);
	do_rotate(b);
	alissa->rr++;
	write(1, "rr\n", 3);
}
