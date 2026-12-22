/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_swap.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nouel-am <nouel-am@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 17:16:53 by nouel-am          #+#    #+#             */
/*   Updated: 2026/12/22 10:53:38 by nouel-am         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap(t_stack *s)
{
	int	tmp;

	if (s->size < 2)
		return ;
	tmp = s->data[0];
	s->data[0] = s->data[1];
	s->data[1] = tmp;
}

void	sb(t_stack *s)
{
	swap(s);
	write(1, "sb\n", 3);
	s->sb++;
	s->total++;
}

void	sa(t_stack *s)
{
	swap(s);
	write(1, "sa\n", 3);
	s->sa++;
	s->total++;
}

void	ss(t_stack *a, t_stack *b)
{
	swap(a);
	swap(b);
	write(1, "ss\n", 3);
	a->ss++;
	a->total++;
}
