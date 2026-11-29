#include "push_swap.h"

void rb(t_stack *b,t_stack *a, int silent)
{
	if (!a || !b || b->size < 2)
		return ;
	rotate_stack(b);
	a->op_count[R_B]++;
	a->op_count[TOTAL_OP]++;

	if (!silent)
		ft_printf("rb\n");
}