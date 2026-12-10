/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_push.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nouel-am <nouel-am@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 17:19:57 by nouel-am          #+#    #+#             */
/*   Updated: 2026/12/09 12:05:25 by nouel-am         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	remove_top(t_stack *s)
{
	int	tmp;
	int	i;

	i = 0;
	tmp = s->data[0];
	while (i < s->size - 1)
	{
		s->data[i] = s->data[i + 1];
		i++;
	}
	s->size--;
	return (tmp);
}

static void	add_top(t_stack *s, int value)
{
	int	i;

	i = s->size;
	while (i > 0)
	{
		s->data[i] = s->data[i - 1];
		i--;
	}
	s->data[0] = value;
	s->size++;
}

void	pa(t_stack *a, t_stack *b)
{
	int	res;

	if (b->size == 0)
		return ;
	res = remove_top(b);
	add_top(a, res);
	write(1, "pa\n", 3);
}

void	pb(t_stack *a, t_stack *b)
{
	int	res;

	if (a->size == 0)
		return ;
	res = remove_top(a);
	add_top(b, res);
	write(1, "pb\n", 3);
}

int	init_stack(t_stack *s, int cap)
{
	s->data = malloc(sizeof(int) * cap);
	if (!(s->data))
		return (-1);
	s->size = 0;
	return (0);
}
