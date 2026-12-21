/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parce.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaudi <aaudi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 17:18:21 by aaudi             #+#    #+#             */
/*   Updated: 2026/12/08 19:14:22 by aaudi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	parse_arg(t_node **a, char *arg)
{
	char	**words;
	int		ok;
	int		value;
	int		i;

	words = ft_split(arg, ' ');
	if (!words)
		return (0);
	if (words[0] != NULL)
		ok = 1;
	else
		ok = 0;
	i = 0;
	while (ok && words[i])
	{
		if (!is_number(words[i]) || !to_int(words[i], &value)
			|| !add_back(a, value))
			ok = 0;
		i++;
	}
	free_split(words);
	return (ok);
}

int	has_duplicate(t_node *a)
{
	t_node	*other;

	while (a)
	{
		other = a->next;
		while (other)
		{
			if (a->value == other->value)
				return (1);
			other = other->next;
		}
		a = a->next;
	}
	return (0);
}

void	error_exit(t_node **a)
{
	free_stack(a);
	write(2, "Error\n", 6);
	exit(1);
}
