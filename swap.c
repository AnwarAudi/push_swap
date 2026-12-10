/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaudi <aaudi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:54:34 by aaudi             #+#    #+#             */
/*   Updated: 2026/12/09 14:45:20 by aaudi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	do_swap(t_node **stack)
{
	t_node	*first;
	t_node	*second;

	if (!*stack || !(*stack)->next)
		return ;
	first = *stack;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*stack = second;
}

void	sa(t_node **a, t_alissa *alissa)
{
	do_swap(a);
	alissa->sa++;
	write(1, "sa\n", 3);
}

void	sb(t_node **b, t_alissa *alissa)
{
	do_swap(b);
	alissa->sb++;
	write(1, "sb\n", 3);
}

void	ss(t_node **a, t_node **b, t_alissa *alissa)
{
	do_swap(a);
	do_swap(b);
	alissa->ss++;
	write(1, "ss\n", 3);
}
