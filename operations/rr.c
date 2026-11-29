#include "push_swap.h"

void rr(t_stack *a, t_stack *b, int silent)
{
	if (!a || !b || (a->size < 2 && b->size < 2))
		return ;
	rotate_stack(a);
	rotate_stack(b);
	a->op_count[R_R]++;
	a->op_count[TOTAL_OP]++;

	if (!silent)
		ft_printf("rr\n");
}