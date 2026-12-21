/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-mahj <zel-mahj@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 10:46:09 by zel-mahj          #+#    #+#             */
/*   Updated: 2026/12/18 16:22:17 by zel-mahj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int is_sorted(t_stack a)
{
	int	i;

	i = 0;
	while (i < a.size - 1)
	{
		if (a.data[i] > a.data[i + 1])
			return (0);
		i++;
	}
	return (1);
}

#include "push_swap.h"

int	alloc_stack1(int size, t_stack *a)
{
	a->data = malloc(size * sizeof(int));
	if (a->data == NULL)
		return (-1);
	a->size = 0;
	return (0);
}
int	simple_algo(t_stack *a, t_stack *b)
{
	int	ind;
	int	i;

	i = 0;
	ind = 0;
	while (a->size != 0)
	{
		i = 0;
		while (i < a->size)
		{
			if (a->data[i] < a->data[ind])
				ind = i;
			i++;
		}
		if ((a->size / 2) < ind && ind != 0)
		{
			while (a->data[ind] != a->data[0])
			{
				rra(a);
				if (ind == a->size -1)
					ind = 0;
				else
					ind++;
			}
		}
		else if ((a->size / 2) >= ind && ind != 0)
		{
			while (a->data[ind] != a->data[0])
			{
				ra(a);
				ind--;
			}
		}
		if (is_sorted(*a) == 1)
			break ;
		if (ind == 0)
			pb(a, b);
	}
	while (b->size != 0)
		pa(a,b);
	return (0);
}
int main()
{
	t_stack a;
	alloc_stack1(5, &a);
	a.size = 5;
	a.data[0] = 9;
	a.data[1] = 16;
	a.data[2] = 1;
	a.data[3] = 3;
	a.data[4] = 19;
	t_stack b;
	alloc_stack1(5, &b);
	simple_algo(&a, &b);
	int l = 0;
	while (l < a.size)
	{
		printf("%d\n", a.data[l]);
		l++;
	}
	printf("----------------\n");
	l = 0;
	while (l < b.size)
	{
		printf("%d\n", b.data[l]);
		l++;
	}
}
