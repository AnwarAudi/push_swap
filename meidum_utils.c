/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   meidum_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azahran <azahran@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 19:39:49 by azahran           #+#    #+#             */
/*   Updated: 2026/12/21 20:13:53 by azahran          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	bring_max_to_top(t_node **a, int order_index, int size, t_alissa *alissa)
{
    int maximum;

    maximum = 0;
	while (maximum <= (size / 2))
	{
		if ( size / 2)
			ra(a, alissa);
        maximum++;
	}
	else
	{
		while (maximum < size)
		{
			rra(a, alissa);
			maximum--;
		}
	}
}