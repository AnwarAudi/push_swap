/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaudi <aaudi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 16:05:39 by aaudi             #+#    #+#             */
/*   Updated: 2026/12/09 14:44:17 by aaudi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	do_push(t_node **from, t_node **to)
{
	t_node	*moved;

	if (!*from)
		return ;
	moved = *from;
	*from = moved->next;
	moved->next = *to;
	*to = moved;
}

void	pa(t_node **a, t_node **b, t_alissa *alissa)
{
	do_push(b, a);
	alissa->pa++;
	write(1, "pa\n", 3);
}

void	pb(t_node **a, t_node **b, t_alissa *alissa)
{
	do_push(a, b);
	alissa->pb++;
	write(1, "pb\n", 3);
}
