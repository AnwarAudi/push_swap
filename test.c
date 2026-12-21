#include <stdio.h>
#include <stdlib.h>
#include "push_swap.h"

void	selection(t_node **a, t_node **b, t_alissa *alissa);

int	main(int argc, char **argv)
{
	t_node		*a;
	t_node		*b;
	t_node		*node;
	t_alissa	alissa = {0};

	a = NULL;
	b = NULL;
	while (argc > 1)
	{
		node = calloc(1, sizeof(*node));
		if (!node)
			return (1);
		node->value = atoi(argv[--argc]);
		node->next = a;
		a = node;
	}
	selection(&a, &b, &alissa);
	printf("Result:");
	while (a)
	{
		printf(" %d", a->value);
		node = a->next;
		free(a);
		a = node;
	}
	printf("\n");
	return (0);
}
