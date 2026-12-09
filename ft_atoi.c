/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-mahj <zel-mahj@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:31:03 by zel-mahj          #+#    #+#             */
/*   Updated: 2026/12/09 15:01:42 by zel-mahj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	check_sign(char *nptr, int *i, int *sign)
{
	if (nptr[*i] == '+' || nptr[*i] == '-')
	{
		if (nptr[*i] == '-')
			*sign = -1;
		(*i)++;
	}
}

int	ft_atoi(char *nptr, int *number)
{
	long	n;
	int		i;
	int		sign;

	i = 0;
	n = 0;
	sign = 1;
	check_sign(nptr, &i, &sign);
	if ((nptr[i] < '0' || nptr[i] > '9'))
		return (-1);
	while (nptr[i])
	{
		if ((nptr[i] >= '0' && nptr[i] <= '9'))
		{
			n = (nptr[i] - '0') + (n * 10);
			if ((n > 2147483647 && sign == 1) || (n > 2147483648 && sign == -1))
				return (-1);
		}
		else
			return (-1);
		i++;
	}
	*number = n * sign;
	return (0);
}
