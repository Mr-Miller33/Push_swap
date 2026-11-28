
#include "checker.h"

static int	execute_swap_push(char *line, t_stack *a, t_stack *b)
{
	if (ft_strcmp(line, "sa") == 0)
		return (sa(a, 1), 1);
	if (ft_strcmp(line, "sb") == 0)
		return (sb(b, a, 1), 1);
	if (ft_strcmp(line, "ss") == 0)
		return (ss(a, b, 1), 1);
	if (ft_strcmp(line, "pa") == 0)
		return (pa(a, b, 1), 1);
	if (ft_strcmp(line, "pb") == 0)
		return (pb(a, b, 1), 1);
	return (0);
}

static int	execute_rotate(char *line, t_stack *a, t_stack *b)
{
	if (ft_strcmp(line, "ra") == 0)
		return (ra(a, 1), 1);
	if (ft_strcmp(line, "rb") == 0)
		return (rb(b, a, 1), 1);
	if (ft_strcmp(line, "rr") == 0)
		return (rr(a, b, 1), 1);
	return (0);
}

static int	execute_reverse(char *line, t_stack *a, t_stack *b)
{
	if (ft_strcmp(line, "rra") == 0)
		return (rra(a, 1), 1);
	if (ft_strcmp(line, "rrb") == 0)
		return (rrb(b, a, 1), 1);
	if (ft_strcmp(line, "rrr") == 0)
		return (rrr(a, b, 1), 1);
	return (0);
}

int	checker_execute(char *line, t_stack *a, t_stack *b)
{
	if (execute_swap_push(line, a, b))
		return (1);
	if (execute_rotate(line, a, b))
		return (1);
	if (execute_reverse(line, a, b))
		return (1);
	return (0);
}
