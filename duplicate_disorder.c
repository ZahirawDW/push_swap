/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   duplicate_disorder.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-mahj <zel-mahj@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 15:19:35 by zel-mahj          #+#    #+#             */
/*   Updated: 2026/12/22 14:44:33 by zel-mahj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	check_duplicate(t_stack *a)
{
	int	i;
	int	j;

	i = 0;
	while (i < a->size - 1)
	{
		j = i + 1;
		while (j < a->size)
		{
			if (a->data[i] == a->data[j])
			{
				free(a->data);
				return (-1);
			}
			j++;
		}
		i++;
	}
	return (0);
}

double	compute_disorder(t_stack a)
{
	double	mistakes;
	double	total_pairs;
	int		i;
	int		j;

	i = 0;
	mistakes = 0;
	total_pairs = 0;
	while (i < a.size - 1)
	{
		j = i + 1;
		while (j < a.size)
		{
			total_pairs += 1;
			if (a.data[i] > a.data[j])
				mistakes += 1;
			j++;
		}
		i++;
	}
	if (total_pairs == 0)
		return (0);
	return (mistakes / total_pairs);
}

int	disorder_and_bench(int bench, char flag, t_stack *a, t_stack *b)
{
	double	dis;

	dis = compute_disorder(*a);
	if (is_sorted(a))
	{
		if (bench == 0)
			bench_display(dis, flag, *a, *b);
		return (0);
	}
	if (sort_base_on_flag(flag, dis, a, b) == -1)
		return (frees(a, b, print_error()));
	if (bench == 0)
		bench_display(dis, flag, *a, *b);
	return (frees(a, b, 0));
}
