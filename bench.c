/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-mahj <zel-mahj@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 13:41:04 by zel-mahj          #+#    #+#             */
/*   Updated: 2026/12/23 11:21:56 by zel-mahj         ###   ########.fr       */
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
	i = 0;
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
		s = "O(n²)";
	else if (dis >= 0.2 && dis < 0.5)
		s = "O(n√n)";
	else
		s = "O(n log n)";
	if (flag == 'a')
	{
		write(2, "Adaptive / ", 11);
		if (dis < 0.2)
			write(2, s, 6);
		else if (dis < 0.5)
			write(2, s, 8);
		else
			write(2, s, 10);
	}
	else if (flag == 's')
		write(2, "Simple / O(n²)", 15);
	else if (flag == 'm')
		write(2, "Medium / O(n√n)", 17);
	else if (flag == 'c')
		write(2, "Complex / O(n log n)", 20);
}

void	bench_help(t_stack a, t_stack b)
{
	write(2, "[bench]  ra:  ", 14);
	putnbr(a.ra);
	write(2, "  rb:  ", 7);
	putnbr(b.rb);
	write(2, "  rr:  ", 7);
	putnbr(a.rr);
	write(2, "  rra:  ", 8);
	putnbr(a.rra);
	write(2, "  rrb:  ", 8);
	putnbr(b.rrb);
	write(2, "  rrr:  ", 8);
	putnbr(a.rrr);
	write(2, "\n", 1);
}

void	bench_display(double dis, char flag, t_stack a, t_stack b)
{
	write(2, "[bench]  disorder: ", 19);
	printf_double(dis);
	write(2, "[bench]  strategy: ", 19);
	print_flag(flag, dis);
	write(2, "\n[bench]  total_ops: ", 21);
	putnbr(a.total + b.total);
	write(2, "\n", 1);
	write(2, "[bench]  sa:  ", 14);
	putnbr(a.sa);
	write(2, "  sb:  ", 7);
	putnbr(b.sb);
	write(2, "  ss:  ", 7);
	putnbr(a.ss);
	write(2, "  pa:  ", 7);
	putnbr(a.pa);
	write(2, "  pb:  ", 7);
	putnbr(b.pb);
	write(2, "\n", 1);
	bench_help(a, b);
}
