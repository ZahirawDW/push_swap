/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive_sort.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-mahj <zel-mahj@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 11:11:31 by zel-mahj          #+#    #+#             */
/*   Updated: 2026/12/23 17:40:25 by zel-mahj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	adaptive_sort(double dis, t_stack *a, t_stack *b)
{
	if (a->size == 2)
		two_sort(a);
	else if (a->size == 3)
		three_sort(a);
	else if (a->size == 5)
		five_sort(a, b);
	else if (a->size == 5)
		return (five_sort(a, b));
	else if (dis < 0.2)
	{
		sort_simple(a, b);
		return (0);
	}
	else if (dis >= 0.2 && dis < 0.5)
	{
		if (sort_medium(a, b) == -1)
			return (-1);
	}
	else
	{
		if (sort_complex(a, b) == -1)
			return (-1);
	}
	return (0);
}

int	sort_base_on_flag(char flag, double dis, t_stack *a, t_stack *b)
{
	if (flag == 'a')
	{
		if (adaptive_sort(dis, a, b) == -1)
			return (-1);
	}
	else if (flag == 's')
		sort_simple(a, b);
	else if (flag == 'm')
	{
		if (sort_medium(a, b) == -1)
			return (-1);
	}
	else if (flag == 'c')
	{
		if (sort_complex(a, b) == -1)
			return (-1);
	}
	return (0);
}

int	three_sort(t_stack *a)
{
	int	i;
	int	ind;

	i = 0;
	while (i < a->size)
	{
		ind = find_big_ind(*a);
		if (ind == a->size - 1)
			two_sort(a);
		else if (ind == a->size / 2)
			rra(a);
		else if (ind == 0)
			ra(a);
		if (is_sorted(a) == 1)
			return (0);
		i++;
	}
	return (0);
}

void	five_sort_help(t_stack *a)
{
	int	ind;

	ind = find_min_index(a);
	if (ind > a->size / 2)
	{
		while (ind < a->size - 1)
		{
			rra(a);
			ind++;
		}
	}
	else
	{
		while (ind > 0)
		{
			ra(a);
			ind--;
		}
	}
}

int	five_sort(t_stack *a, t_stack *b)
{
	int	i;

	i = 0;
	while (i < 2)
	{
		five_sort_help(a);
		pb(a, b);
		i++;
	}
	if (three_sort(a) == -1)
		return (-1);
	pa(a, b);
	pa(a, b);
	return (0);
}
