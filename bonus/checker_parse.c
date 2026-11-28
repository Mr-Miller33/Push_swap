#include "checker.h"

t_stack	*checker_parse(int argc, char **argv)
{
	t_stack	*stack;
	int value;
	int		i;

	if (argc < 2 || !argv)
		return (NULL);
	stack = create_stack();
	if (!stack)
		return (NULL);
	i = 1;
	while (i < argc)
	{
		if (!parse_argument(argv[i], stack, &value))
		{
			free_stack(stack);
			return (NULL);
		}
		i++;
	}
	return (stack);
}
