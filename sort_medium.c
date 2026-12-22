/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-mahj <zel-mahj@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:09:14 by zel-mahj          #+#    #+#             */
/*   Updated: 2026/12/22 18:32:00 by zel-mahj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_in_chunks_help(t_stack *a, t_stack *b, int *j)
{
	pb(a, b);
	(*j)++;
}

int	sort_in_chunks(t_stack	*a, t_stack *b)
{
	int	sqr;
	int	size;
	int	i;
	int	j;

	i = 0;
	size = a->size;
	sqr = numbers_in_chunk(*a);
	if (apply_rank(a) == -1)
		return (-1);
	while (i < (size / sqr + 1))
	{
		j = 0;
		while (j < sqr && a->size > 0)
		{
			if (a->data[0] / sqr == i)
				sort_in_chunks_help(a, b, &j);
			else
				ra(a);
		}
		i++;
	}
	return (0);
}

int	find_big_ind(t_stack b)
{
	int	ind;
	int	i;

	i = 0;
	ind = 0;
	while (i < b.size)
	{
		if (b.data[i] > b.data[ind])
			ind = i;
		i++;
	}
	return (ind);
}

void	sort_medium_help(int *ind, t_stack *b)
{
	while (*ind != 0)
	{
		rb(b);
		(*ind)--;
	}
}

int	sort_medium(t_stack *a, t_stack *b)
{
	int	ind;

	if (sort_in_chunks(a, b) == -1)
		return (-1);
	while (b->size != 0)
	{
		ind = find_big_ind(*b);
		if (ind > b->size / 2)
		{
			while (ind <= b->size - 1)
			{
				rrb(b);
				ind++;
			}
		}
		else if (ind <= b->size / 2)
			sort_medium_help (&ind, b);
		pa(a, b);
	}
	return (0);
}
