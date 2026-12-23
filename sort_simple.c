/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-mahj <zel-mahj@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 17:56:21 by nouel-am          #+#    #+#             */
/*   Updated: 2026/12/23 15:58:00 by zel-mahj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_min_index(t_stack *s)
{
	int	min_i;
	int	i;

	min_i = 0;
	i = 1;
	while (i < s->size)
	{
		if (s->data[i] < s->data[min_i])
			min_i = i;
		i++;
	}
	return (min_i);
}

static void	bring_to_top(t_stack *s, int index)
{
	int	count;

	if (index <= (s->size / 2))
	{
		while (index > 0)
		{
			ra(s);
			index--;
		}
	}
	else
	{
		count = s->size - index;
		while (count > 0)
		{
			rra(s);
			count--;
		}
	}
}

void	sort_simple(t_stack *a, t_stack *b)
{
	int	index;

	while (a->size > 0)
	{
		index = find_min_index(a);
		bring_to_top(a, index);
		pb(a, b);
	}
	while (b->size > 0)
		pa(a, b);
}

void	two_sort(t_stack *a)
{
	if (a->data[0] > a->data[1])
		sa(a);
}
