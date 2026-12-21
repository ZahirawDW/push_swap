/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complix.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nouel-am <nouel-am@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:36:17 by nouel-am          #+#    #+#             */
/*   Updated: 2026/12/21 10:23:37 by nouel-am         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int max_bits(t_stack *s)
{
	int max;
	int bits;

	bits = 0;
	max = s->size - 1;
	while (max > 0)
	{
		max = max / 2;
		bits++;
	}
	return (bits);
}

static void radix_pass(t_stack *a, t_stack *b, int j)
{
	int n;
	int i;

	i = 0;
	n = a->size;
	while (i < n)
	{
		if (((a->data[0] >> j) & 1) == 0)
			pb(a, b);
		else
			ra(a);
		i++;
	}
	while (b->size > 0)
		pa(a, b);
}

int rank_radix(t_stack *s)
{
	int i;
	int j;
	int count;

	s->rank = malloc(s->size * sizeof(int));
	if (!s->rank)
		return (-1);
	i = 0;
	while (i < s->size)
	{
		j = 0;
		count = 0;
		while (j < s->size)
		{
			if (i != j && s->data[i] > s->data[j])
				count++;
			j++;
		}
		s->rank[i] = count;
		i++;
	}
	return (0);
}

int apply_rank(t_stack *s)
{
	int i;
	int r;

	i = 0;
	r = rank(s);
	if (r == -1)
		return (-1);
	while (i < s->size)
	{
		s->data[i] = s->rank[i];
		i++;
	}
	free(s->rank);
	s->rank = NULL;
	return (0);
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

int sort_complix(t_stack *a, t_stack *b)
{
	int bits;
	int j;

	j = 0;
	if (is_sorted(a))
		return (0);
	if (apply_rank(a) == -1)
		return (-1);
	bits = max_bits(a);
	while (j < bits)
	{
		radix_pass(a, b, j);
		j++;
	}
	return (0);
}

#include <stdio.h>

int print_stack(t_stack *s)
{
	int i; 

	i = 0;
	while (i < s->size)
	{
		printf("%d\n",s->data[i]);
		i++;
	}
	 return (0);
}
int init_stack(t_stack *s, int cap)
{
	s->data = malloc(sizeof(int) * cap);
	if (!s->data)
		return(-1);
	s->size = 0;
	return (0);
}
// int main()
// {
// 	t_stack a;
// 	t_stack b;
// 	if (init_stack(&a, 7) == -1)
// 		return (1);
// 	if (init_stack(&b, 7) == -1)
// 		return (1);
// 	a.data[0] = 3;
// 	a.data[1] = 1;
// 	a.data[2] = 5;
// 	a.data[3] = 50;
// 	a.data[4] = 7;
// 	a.data[5] = 35;
// 	a.data[6] = 99;
// 	a.size = 7;
// 	print_stack(&a);
// 	sort_complix(&a, &b);
// 	printf("\n");
// 	print_stack(&a);
// 	free(a.data);
// 	return (0);
// }
