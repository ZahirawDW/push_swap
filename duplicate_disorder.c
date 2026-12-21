/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   duplicate_disorder.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nouel-am <nouel-am@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 15:19:35 by zel-mahj          #+#    #+#             */
/*   Updated: 2026/12/21 10:28:04 by nouel-am         ###   ########.fr       */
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
