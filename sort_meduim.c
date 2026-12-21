/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_meduim.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azahran <azahran@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 14:08:14 by anwar             #+#    #+#             */
/*   Updated: 2026/12/21 20:10:42 by azahran          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

static int ft_sqrt(int n)
{
    int nb;
    int i;
    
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

void  rotate_chunk(t_node **stack_a, t_node **stack_b, t_alissa *alissa)
{
    int stack_len;
	int push_nb;
	int	chunks_nbr;

	push_nb = 0;
	index_stack(stack_a);
	stack_len = ft_lstsize(stack_a);
    chunks_nbr = ft_sqrt(stack_len);
	while (*stack_a)
	{
		if((*stack_a)->index <= push_nb)
		{
			pb(stack_a, stack_b, alissa);
			rb(stack_b, alissa);
			push_nb++;
		}
		else if((*stack_a)->index <= push_nb + chunks_nbr)
		{
			pb(stack_a, stack_b, alissa);
			push_nb++;
		}
		else 
			ra(stack_a, alissa);
	}
}

void chunk_sorting(t_node **stack_a, t_node **stack_b, t_alissa *alissa)
{
	int	pusha_nb;
	int size;

	size = ft_lstsize(stack_b);
	pusha_nb = size - 1;
	while(*stack_b)
	{
		bring_max_to_top(stack_b, pusha_nb, size, alissa);
		pa(stack_a, stack_b, alissa);
		pusha_nb--;
	}
}
