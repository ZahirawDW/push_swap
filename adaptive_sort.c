/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive_sort.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-mahj <zel-mahj@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 11:11:31 by zel-mahj          #+#    #+#             */
/*   Updated: 2026/12/22 11:55:41 by zel-mahj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	adaptive_sort(double dis, t_stack *a, t_stack *b)
{
	if (dis < 0.2)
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

int	sort_base_on_flag(char flag, int dis, t_stack *a, t_stack *b)
{
	if (flag == 'a')
	{
		if (adaptive_sort(dis, &a, &b) == -1)
			return (frees(&a, &b, print_error()));
	}
	else if (flag == 's')
		sort_simple(&a, &b);
	else if (flag == 'm')
	{
		if (sort_medium(&a, &b) == -1)
			return (frees(&a, &b, print_error()));
	}
	else if (flag == 'c')
	{
		if (sort_complex(&a, &b) == -1)
			return (frees(&a, &b, print_error()));
	}
}
