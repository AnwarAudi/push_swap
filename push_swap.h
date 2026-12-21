/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azahran <azahran@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 16:39:17 by aaudi             #+#    #+#             */
/*   Updated: 2026/12/21 20:08:28 by azahran          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include <limits.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}					t_node;

typedef struct s_chunk
{
	int	min;
	int	max;
	int	size;
}	t_chunk;

typedef enum e_strat
{
	ADAPTIVE,
	SIMPLE,
	MEDIUM,
	COMPLEX
}					t_strat;

typedef struct s_alissa
{
	int				is_bench;
	int				pa;
	int				pb;
	int				sa;
	int				sb;
	int				ss;
	int				ra;
	int				rb;
	int				rr;
	int				rra;
	int				rrb;
	int				rrr;
	t_strat			strategy;
}					t_alissa;
// parce utils
int					is_number(char *s);
int					to_int(char *s, int *out);
int					add_back(t_node **stack, int value);
void				free_stack(t_node **stack);
void				free_split(char **words);
int					parse_arg(t_node **a, char *arg);
int					has_duplicate(t_node *a);
void				error_exit(t_node **a);
// moves
void				do_swap(t_node **stack);
void				do_push(t_node **from, t_node **to);
void				do_rotate(t_node **stack);
void				do_rev_rotate(t_node **stack);
void				init_alissa(t_alissa *alissa);

// the 11 operations
void				sa(t_node **a, t_alissa *alissa);
void				sb(t_node **b, t_alissa *alissa);
void				ss(t_node **a, t_node **b, t_alissa *alissa);
void				pa(t_node **a, t_node **b, t_alissa *alissa);
void				pb(t_node **a, t_node **b, t_alissa *alissa);
void				ra(t_node **a, t_alissa *alissa);
void				rb(t_node **b, t_alissa *alissa);
void				rr(t_node **a, t_node **b, t_alissa *alissa);
void				rra(t_node **a, t_alissa *alissa);
void				rrb(t_node **b, t_alissa *alissa);
void				rrr(t_node **a, t_node **b, t_alissa *alissa);

// sorting
void				case_of_3(t_node **a, t_alissa *alissa);
void				bring_max_to_top(t_node **a, int order_index, int size, t_alissa *alissa);
void				selection(t_node **a, t_node **b, t_alissa *alissa);

#endif
