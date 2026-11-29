#include "push_swap.h"

void sb(t_stack *b,t_stack *a, int silent)
{
	if (!a || !b || b->size < 2)
		return ;
	swap_stack(b);
	a->op_count[S_B]++;
	a->op_count[TOTAL_OP]++;

	if (!silent)
		ft_printf("sb\n");
}