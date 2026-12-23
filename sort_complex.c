/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaudi <aaudi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 18:13:07 by aaudi             #+#    #+#             */
/*   Updated: 2026/12/23 14:41:03 by aaudi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int pass_count(int max)
{
    int i;
    int is_max;

    i = 0;
    is_max = 0;
    while (i < 32)
    {
        if (((max >> i) & 1) == 1)
            is_max = i + 1;
        i++;
    }
    return (is_max);
}

void sort_complex(t_node **stack_a, t_node **stack_b, t_alissa *alissa)
{
    int size;
    int sig;
    int i;
    int j;
    
    i = 0;
    index_stack(*stack_a);
    size = node_counter(*stack_a);
    sig = pass_count(size -1);
    while(i < sig)
    {
        j = 0;
        while(j < size)
        {
            if ((((*stack_a)->index >> i) & 1) == 1)
                ra(stack_a, alissa);
            else
                pb(stack_a, stack_b, alissa);
            j++;
        }
        while(*stack_b != NULL)
            pa(stack_a, stack_b, alissa);
        i++;
    }
}
