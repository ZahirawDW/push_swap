/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-mahj <zel-mahj@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:36:24 by nouel-am          #+#    #+#             */
/*   Updated: 2026/12/22 12:08:26 by zel-mahj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	rank(t_stack *s)
{
	int	i;
	int	j;
	int	count;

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

int	apply_rank(t_stack *s)
{
	int	i;

	i = 0;
	if (rank(s) == -1)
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

int	is_sorted(t_stack *s)
{
	int	i;

	i = 0;
	while (i < s->size - 1)
	{
		if (s->data[i] > s->data[i + 1])
			return (0);
		i++;
	}
	return (1);
}

void	putnbr(int n)
{
	if (n >= 10)
		putnbr(n / 10);
	n %= 10;
	n += '0';
	write(2, &n, 1);
}

int	numbers_in_chunk(t_stack a)
{
	int	i;

	i = 1;
	while (i * i < a.size)
		i++;
	return (i);
}
