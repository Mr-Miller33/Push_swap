
#include "checker.h"

static int	execute_swap_push(char *line, t_stack *a, t_stack *b)
{
	if (ft_strcmp(line, "sa") == 0)
	{
		sa(a);
		return (1);
	}
	if (ft_strcmp(line, "sb") == 0)
	{
		sb(b, a);
		return (1);
	}
	if (ft_strcmp(line, "ss") == 0)
	{
		ss(a, b);
		return (1);
	}
	if (ft_strcmp(line, "pa") == 0)
	{
		pa(a, b);
		return (1);
	}
	if (ft_strcmp(line, "pb") == 0)
	{
		return (pb(a, b), 1);
	}
	return (0);
}

static int	execute_rotate(char *line, t_stack *a, t_stack *b)
{
	if (ft_strcmp(line, "ra") == 0)
	{
		ra(a);
		return (1);
	}
	if (ft_strcmp(line, "rb") == 0)
	{
		rb(b, a);
		return (1);
	}
	if (ft_strcmp(line, "rr") == 0)
	{
		rr(a, b);
		return (1);
	}
	return (0);
}

static int	execute_reverse(char *line, t_stack *a, t_stack *b)
{
	if (ft_strcmp(line, "rra") == 0)
	{
		rra(a);
		return (1);
	}
	if (ft_strcmp(line, "rrb") == 0)
	{
		rrb(b, a);
		return (1);
	}
	if (ft_strcmp(line, "rrr") == 0)
	{
		rrr(a, b);
		return (1);
	}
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
