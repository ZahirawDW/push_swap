/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nouel-am <nouel-am@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 17:56:21 by nouel-am          #+#    #+#             */
/*   Updated: 2026/12/10 11:26:37 by nouel-am         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_min_index(t_stack *s)
{
	int	min_i;
	int	i;

	min_i = 0;
	i = 1;
	while (i < s->size)
	{
		if (s->data[i] < s->data[min_i])
			min_i = i;
		i++;
	}
	return (min_i);
}

double	get_disorder(t_stack *s)
{
	int	i;
	int	j;
	int inve;

	i = 0;
	inve = 0;
	while (i < s->size - 1)
	{
		j = i + 1;
		while (j < s->size)
		{
			if (s->data[i] > s->data[j])
				inve++;
			j++;
		}
		i++;
	}
	return (inve / (s->size * (s->size - 1) / 2));
}
int	init_stack(t_stack *s, int cap)
{
	s->data = malloc(sizeof(int) * cap);
	if (!(s->data))
		return (-1);
	s->size = 0;
	return (0);
}
#include <stdio.h>

int main()
{
	t_stack a;
	int i = 0;
	
	if (init_stack(&a, 4) == -1)
		return (-1);
	a.size = 4;
	a.data[0] = 3;
	a.data[1] = 1;
	a.data[2] = 4;
	a.data[3] = 2;
	// while (i < a.size)
	// {
	// 	printf("%d",find_min_index(&a));
	// 	i++;
	// }
	double d = get_disorder(&a);
	// int k = ;
	printf("%f", d);
	free(a.data);
}