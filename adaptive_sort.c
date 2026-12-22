/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive_sort.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-mahj <zel-mahj@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 11:11:31 by zel-mahj          #+#    #+#             */
/*   Updated: 2026/12/22 11:32:43 by zel-mahj         ###   ########.fr       */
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
		if (sort_medium(a, b) ==-1)
			return (-1);
	}
	else
	{
		if (sort_complex(a, b) == -1)
			return (-1);
	}
	return (0);
}
