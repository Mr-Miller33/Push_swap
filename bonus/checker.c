#include "checker.h"

int main(int argc, char **argv)
{
	t_stack *a;
	float disorder;

	a = create_stack();
	if (!a || argc < 2)
		return 0;
	a = checker_parse(argc, argv);

	//while (a->top)
	//{
	//	ft_printf("%d\n",a->top->value);
	//	a->top = a->top->next;
	//}

	//if (is_sorted(a) || (diosrder == 0))
	//{
	//	ft_dprintf(2, "OK");
	//}
	//else
	//{
	//	ft_dprintf(2, "KO");
	//}
	
	return 0;
}