
#include "push_swap.h"

static void	give_node_index(t_stack *a)
{
	t_node	*all;
	t_node	*node;
	int		n;

	all = a->top;
	while (all)
	{
		node = a->top;
		n = 0;
		while (node)
		{
			if (node->value < all->value)
				n++;
			node = node->next;
		}
		all->index = n;
		all = all->next;
	}
}
static void execute_passes(t_stack *a, t_stack *b, int size, int max_bits)
{
	int		i;
	int		j;

	i = 0;
	while (i < max_bits)
	{
		j = 0;
		while (j < size)
		{
			if (((a->top->index >> i) & 1) == 1)
				ra(a, 0);
			else
				pb(a, b, 0);
			j++;
		}
		while (b->size > 0)
			pa(a, b, 0);
		i++;
	}
}

void	radix_sort(t_stack *a)
{
	t_stack	*b;
	int		size;
	int		max_bits;

	if (!a || a->size < 2 || is_sorted(a))
		return ;
	b = create_stack();
	if (!b)
		return ;
	give_node_index(a);
	size = a->size;
	max_bits = 0;
	while (((size - 1) >> max_bits) != 0)
		max_bits++;
	execute_passes(a, b, size, max_bits);
	free_stack(b);
}
