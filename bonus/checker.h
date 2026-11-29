#ifndef CHECKER_H
#define CHECKER_H

//mandatory part header file
#include "push_swap.h"

//bonus functions
t_stack	*checker_parse(int argc, char **argv);
int	checker_read(t_stack *a, t_stack *b);
int	checker_execute(char *line, t_stack *a, t_stack *b);


#endif