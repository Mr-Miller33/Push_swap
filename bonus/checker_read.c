#include "checker.h"

/*
** Returns:
**  1 = a complete instruction was read
**  0 = EOF, no more instructions
** -1 = invalid input or read error
*/
static int	read_instruction(char line[4])
{
	char	c;
	int		i;
	ssize_t	n;

	i = 0;
	while (1)
	{
		n = read(0, &c, 1);
		if (n == 0 && i == 0)
			return (0);
		if (n <= 0)
			return (-1);
		if (c == '\n')
		{
			line[i] = '\0';
			return (1);
		}
		if (i >= 3)
			return (-1);
		line[i++] = c;
	}
}

int	checker_read(t_stack *a, t_stack *b)
{
	char	line[4];
	int		status;

	status = read_instruction(line);
	while (status == 1)
	{
		if (!checker_execute(line, a, b))
			return (0);
		status = read_instruction(line);
	}
	return (status == 0);
}
