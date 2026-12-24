/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nouel-am <nouel-am@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:36:17 by nouel-am          #+#    #+#             */
/*   Updated: 2026/12/24 12:03:09 by nouel-am         ###   ########.fr       */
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

static void	radix_pass(t_stack *a, t_stack *b, int j, int bits)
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
	n = b->size;
	while (n > 0)
	{
		if (j + 1 == bits || ((b->data[0] >> (j + 1)) & 1) == 1)
			pa(a, b);
		else
			rb(b);
		n--;
	}
}

int	sort_complex(t_stack *a, t_stack *b)
{
	int	bits;
	int	j;

	j = 0;
	if (apply_rank(a) == -1)
		return (-1);
	bits = max_bits(a);
	while (j < bits)
	{
		radix_pass(a, b, j, bits);
		j++;
	}
	return (0);
}
