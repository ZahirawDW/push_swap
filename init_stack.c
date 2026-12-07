/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_stack.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nouel-am <nouel-am@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 15:44:30 by nouel-am          #+#    #+#             */
/*   Updated: 2026/12/07 17:28:19 by nouel-am         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

 int	init_stack(t_stack *s, int cap)
{
	s->data = malloc(sizeof(int) * cap);
	if(!(s->data))
		return (-1);
	s->size = 0;
	return (0);
}
void	sa(t_stack *s)
{
	int	tmp;

	if (s->size < 2)
		return ;
	tmp = s->data[0];
	s->data[0] = s->data[1];
	s->data[1] = tmp;
	write(1, "sa\n", 3);
}

void	sb(t_stack *s)
{
	int	tmp;

	if (s->size < 2)
		return ;
	tmp = s->data[0];
	s->data[0] = s->data[1];
	s->data[1] = tmp;
	write(1, "sb\n", 3);
}
static void	print_stack(t_stack *s1)
{
	int	i;

	i = 0;
	while (i < s1->size)
	{
		printf("%d\n", s1->data[i]);
		i++;
	}
}
int main()
{
	t_stack a;
	if (init_stack(&a, 5) == -1)
		return (1);
	a.data[0] = 2;
	a.data[1] = 1;
	a.data[2] = 3;
	a.data[3] = 8;
	a.data[4] = 7;
	a.size = 5;
	print_stack(&a);
	sb(&a);
	print_stack(&a);
	free(a.data);
}