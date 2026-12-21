/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-mahj <zel-mahj@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:09:14 by zel-mahj          #+#    #+#             */
/*   Updated: 2026/12/21 18:00:12 by zel-mahj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include "push_swap.h"

// int	numbers_in_chunk(t_stack a)
// {
// 	int	i;

// 	i = 1;
// 	while (i * i < a.size)
// 		i++;
// 	return (i);
// }

// int	sort_in_chunks(t_stack	*a, t_stack *b)
// {
// 	int	sqr;
// 	int	size;
// 	int	i;
// 	int	j;

// 	i = 0;
// 	size = a->size;
// 	sqr = numbers_in_chunk(*a);
// 	if (!apply_rank(a))
// 		return (-1);
// 	while (i < (size / sqr + 1))
// 	{
// 		j = 0;
// 		while (j < sqr && a->size > 0)
// 		{
// 			if (a->data[0] / sqr == i)
// 			{
// 				pb(a, b);
// 				j++;
// 			}
// 			else
// 				ra(a);
// 		}
// 		i++;
// 	}
// 	return (0);
// }

// int	find_big_ind(t_stack b)
// {
// 	int	ind;
// 	int	i;

// 	i = 0;
// 	ind = 0;
// 	while (i < b.size)
// 	{
// 		if (b.data[i] > b.data[ind])
// 			ind = i;
// 		i++;
// 	}
// }

// int	sort_medium(t_stack	*a, t_stack *b)
// {
// 	int	ind;

// 	if (sort_in_chunks(a, b) == -1)
// 		return (-1);
// 	while (b->size != 0)
// 	{
// 		ind = find_big_ind(*b);
// 		if (ind > b->size / 2)
// 		{
// 			while (ind <= b->size - 1)
// 			{
// 				rrb(b);
// 				ind++;
// 			}
// 		}
// 		else if (ind <= b->size / 2)
// 		{
// 			while (ind != 0)
// 			{
// 				rb(b);
// 				ind--;
// 			}
// 		}
// 		pa(a, b);
// 	}
// 	return (0);
// }
#include "push_swap.h"

void	sorted_copy(t_stack *a)
{
	int	i;
	int	j;
	int	count;
	t_stack	copy;

	i = 0;
	copy.data = malloc(a->size * sizeof(int));
	if (!copy.data)
		return ;
	while (i < a->size)
	{
		count = 0;
		j = 0;
		while (j < a->size)
		{
			if (a->data[i] > a->data[j])
				count++;
			j++;
		}
		copy.data[i] = count;
		i++;
	}
	i = 0;
	while (i < a->size)
	{
		a->data[i] = copy.data[i];
		i++;
	}
	free (copy.data);
}
int	numbers_in_chunk(t_stack a)
{
	int	i;

	i = 1;
	while (i * i < a.size)
		i++;
	return (i);
}


int	sort_medium(t_stack	*a, t_stack *b)
{
	int	sqr;
	int	chunks;
	int	i;
	int	j;
	int	size = a->size;
	i = 0;

	sqr = numbers_in_chunk(*a);
	chunks = size / sqr + 1;
	sorted_copy(a);
	while (i < chunks)
	{
		j = 0;
		while (j < sqr && a->size > 0)
		{
			if (a->data[0] / sqr == i)
			{
				pb(a, b);
				j++;
			}
			else
				ra(a);
		}
		i++;
	}
	int ind;

	while (b->size != 0)
	{
		i = 0;
		ind = 0;
		while (i < b->size)
		{
			if (b->data[i] > b->data[ind])
				ind = i;
			i++;
		}
		if  (ind > b->size / 2)
		{
			while (ind <= b->size - 1)
			{
				rrb(b);
				ind++;
			}
		}
		else if  (ind <= b->size / 2)
		{
			while (ind != 0)
			{
				rb(b);
				ind--;
			}
		}
		pa(a,b);
	}
	return (9);
}
