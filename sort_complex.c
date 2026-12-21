/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nouel-am <nouel-am@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:36:17 by nouel-am          #+#    #+#             */
/*   Updated: 2026/12/21 18:25:31 by nouel-am         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	max_bits(t_stack *s)
{
	int	max;
	int	bits;

	bits = 0;
	max = s->size - 1;
	while (max > 0)
	{
		max = max / 2;
		bits++;
	}
	return (bits);
}

static void	radix_pass(t_stack *a, t_stack *b, int j)
{
	int	n;
	int	i;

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

int	sort_complix(t_stack *a, t_stack *b)
{
	int	bits;
	int	j;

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
