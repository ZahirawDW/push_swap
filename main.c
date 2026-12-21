#include "push_swap.h"
#include <stdio.h>

void print_stack(t_stack *s)
{
	int i;

	i = 0;
	while (i < s->size)
	{
		printf("%d ", s->data[i]);
		i++;
	}
}
int init_stack(t_stack *s, int capacity)
{
	s->data = malloc(sizeof(int) * capacity);
	if (!s->data)
		return (-1);
	s->size = 0;
	s->sa = 0;
	s->sb = 0;
	s->ss = 0;
	s->pa = 0;
	s->pb = 0;
	s->ra = 0;
	s->rb = 0;
	s->rr = 0;
	s->rra = 0;
	s->rrb = 0;
	s->rrr = 0;
	return (0);
}

int main(void)
{
	t_stack a;
	t_stack b;

	if (init_stack(&a, 5) == -1)
		return (1);
	if (init_stack(&b, 5) == -1)
	{
		free(a.data);
		return (1);
	}
	a.data[0] = 5;
	a.data[1] = 4;
	a.data[2] = 3;
	a.data[3] = 2;
	a.data[4] = 1;
	// a.data[2] = 5;
	// a.data[3] = 50;

	a.size = 5;
	print_stack(&a);
	printf("\n");
	sort_complex(&a, &b);
	print_stack(&a);
	printf("\nra:%d\n", a.ra);
	printf("pb: %d\n", b.pb);
	printf("pa: %d\n", a.pa);
	printf("rra: %d\n", a.rra);
	free(a.data);
	free(b.data);
	return (0);
}