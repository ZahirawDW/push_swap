/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-mahj <zel-mahj@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 13:41:04 by zel-mahj          #+#    #+#             */
/*   Updated: 2026/12/21 15:57:39 by zel-mahj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	printf_helper(int d, int i, int l)
{
	int	k;
	int	j;

	j = 0;
	while (j < 4)
	{
		i = 3 - j;
		l = 1;
		while (i > 0)
		{
			l = l * 10;
			i--;
		}
		k = d / l + '0';
		if (k == '0' && j == 0)
			j++;
		else
		{
			if (j == 2)
				write(2, ".", 1);
			write(2, &k, 1);
			d = d % l;
			j++;
		}
	}
}

void	printf_double(double dis)
{
	int	d;
	int	i;
	int	l;

	l = 1;
	dis = dis * 10000;
	d = (int)(dis + 0.5);
	if (d >= 10000)
	{
		write(2, "100.00%\n", 8);
		return ;
	}
	printf_helper(d, i, l);
	write(2, "%\n", 2);
}

void	print_flag(char flag, double dis)
{
	char	*s;

	if (dis < 0.2)
		s = "O(n²)     \n";
	else if (dis <= 0.2 && dis < 0.5)
		s = "O(n√n)    \n";
	else
		s = "O(n log n)\n";
	if (flag == 'a')
	{
		write(2, "Adaptive / ", 11);
		write(2, s, 11);
	}
	else if (flag == 's')
		write(2, "Simple / O(n²)\n", 15);
	else if (flag == 'm')
		write(2, "Medium / O(n√n)\n", 18);
	else if (flag == 'c')
		write(2, "Complex / O(n log n)\n", 21);
}

void	bench_display(double dis, char flag, t_stack a)
{
	write(2, "disorder: ", 10);
	printf_double(dis);
	write(2, "strategy: ", 10);
	print_flag(flag, dis);
	write(2, "total_ops: ", 11);
	write(2, "sa:  ", 5);
	write(2, "sb:  ", 5);
	write(2, "ss:  ", 5);
	write(2, "pa:  ", 5);
	write(2, "pb:  ", 5);
	write(2, "\n", 1);
	write(2, "ra:  ", 5);
	write(2, "rb:  ", 5);
	write(2, "rr:  ", 5);
	write(2, "rra:  ", 6);
	write(2, "rrb:  ", 6);
	write(2, "rrr:  ", 6);
}
