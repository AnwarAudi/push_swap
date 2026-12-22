/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azahran <azahran@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 18:13:07 by aaudi             #+#    #+#             */
/*   Updated: 2026/12/22 17:25:46 by azahran          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int pass_count(int max)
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

void sort_complex(t_node *stack_a, t_node *stack_b, t_alissa *alissa)
{
    int size;

    index_stack(stack_a);
    size = node_counter(stack_a);
    
}