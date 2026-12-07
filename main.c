#include "push_swap.h"
int main()
{
	t_stack a;
	int c = init_stack(&a, 3);
	a.data[0] = 2;
	a.data[1] = 1;
	a.data[2] = 3;
	sa(&a);
	printf("%d", a.data);
	free(c);
}