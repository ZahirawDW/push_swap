/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nouel-am <nouel-am@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 17:56:21 by nouel-am          #+#    #+#             */
/*   Updated: 2026/12/21 10:10:34 by nouel-am         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_min_index(t_stack *s)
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

	if (index == 0)
		return ;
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

static int is_sorted(t_stack *s)
{
	int i;

	i = 0;
	while (i < s->size - 1)
	{
		if (s->data[i] > s->data[i + 1])
			return (0);
		i++;
	}
	return (1);
}

void	sort_simple(t_stack *a, t_stack *b)
{
	int	index;

	if (is_sorted(a))
		return ;
	while (a->size > 0)
	{
		index = find_min_index(a);
		bring_to_top(a, index);
		pb(a, b);
	}
	while (b->size > 0)
		pa(a, b);
}
