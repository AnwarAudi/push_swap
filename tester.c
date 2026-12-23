#include "push_swap.h"
#include <stdio.h>

int	main(int argc, char **argv)
{
	t_node		*a;
	t_node		*b;
	t_node		*cur;
	t_alissa	alissa;
	int			i;

	a = NULL;
	b = NULL;
	ft_bzero(&alissa, sizeof(t_alissa));
	i = 1;
	while (i < argc)
	{
		if (!parse_arg(&a, argv[i]))
			error_exit(&a);
		i++;
	}
	if (has_duplicate(a))
		error_exit(&a);
	sort_complex(&a, &b, &alissa);
	cur = a;
	while (cur)
	{
		printf("%d\n", cur->value);
		cur = cur->next;
	}
	free_stack(&a);
	return (0);
}
