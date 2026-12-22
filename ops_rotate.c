/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nouel-am <nouel-am@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 17:21:03 by nouel-am          #+#    #+#             */
/*   Updated: 2026/12/22 10:53:50 by nouel-am         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate(t_stack	*s)
{
	int	tmp;
	int	i;

	if (s->size < 2)
		return ;
	tmp = s->data[0];
	i = 0;
	while (i < s->size - 1)
	{
		s->data[i] = s->data[i + 1];
		i++;
	}
	s->data[i] = tmp;
}

void	ra(t_stack *s)
{
	rotate(s);
	write(1, "ra\n", 3);
	s->ra++;
	s->total++;
}

void	rb(t_stack *s)
{
	rotate(s);
	write(1, "rb\n", 3);
	s->rb++;
	s->total++;
}

void	rr(t_stack	*a, t_stack *b)
{
	rotate(a);
	rotate(b);
	write(1, "rr\n", 3);
	a->rr++;
	a->total++;
}
