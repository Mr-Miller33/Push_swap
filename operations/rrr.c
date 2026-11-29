#include "push_swap.h"

void rrr(t_stack *a, t_stack *b, int silent)
{
	if (!a || !b || (a->size < 2 && b->size < 2))
		return ;
	reverse_rotate_stack(a);
	reverse_rotate_stack(b);
	a->op_count[RR_R]++;
	a->op_count[TOTAL_OP]++;

	if (!silent)
		ft_printf("rrr\n");
}