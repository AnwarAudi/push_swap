/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azahran <azahran@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 18:13:07 by aaudi             #+#    #+#             */
/*   Updated: 2026/12/22 17:05:20 by azahran          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int pass_count(t_node *stack_a)
{
    int max;
    int i;
    int is_max;

    max = node_counter(stack_a) - 1;
    is_max = 0;
    while(i < 32)
    {
        if(max >> i & 1 == 1)
            is_max = i;
        i++;
    }
    return (is_max);
}

