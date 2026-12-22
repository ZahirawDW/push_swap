/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-mahj <zel-mahj@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 10:47:32 by zel-mahj          #+#    #+#             */
/*   Updated: 2026/12/22 18:53:16 by zel-mahj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	print_error(void)
{
	write(2, "Error\n", 6);
	return (-1);
}

int	help_atoi(char **arr, t_stack *a, int *j)
{
	int	ind;
	int	number;
	int	check;

	ind = 0;
	number = 0;
	while (arr[ind])
	{
		check = ft_atoi(arr[ind], &number);
		if (check == -1)
			return (-1);
		a->data[*j] = number;
		a->size++;
		ind++;
		(*j)++;
	}
	return (0);
}

int	split_atoi(char **argv, int i, t_stack *a)
{
	char	**arr;
	int		nb;
	int		j;

	j = 0;
	while (argv[i])
	{
		arr = ft_split(argv[i]);
		if (!arr)
			return (-1);
		nb = help_atoi(arr, a, &j);
		if (nb == -1)
			return (free_all(arr));
		free_all(arr);
		i++;
	}
	return (0);
}

int	frees(t_stack *a, t_stack *b, int ret)
{
	if (a == NULL && b == NULL)
		return (ret);
	else if (a == NULL && b != NULL)
	{
		free(b->data);
		return (ret);
	}
	else if (a != NULL && b == NULL)
	{
		free(a->data);
		return (ret);
	}
	else
	{
		free(a->data);
		free(b->data);
		return (ret);
	}
}

int	main(int argc, char **argv)
{
	t_stack	a;
	t_stack	b;
	int		bench;
	int		i;
	char	flag;

	flag = 'a';
	bench = -1;
	if (argc < 2)
		return (0);
	i = check_flag(argc, argv, &bench, &flag);
	if (i == -1 || argv[i] == NULL)
		return (print_error());
	a.data = NULL;
	b.data = NULL;
	if (alloc_stack(argv, i, &a) == -1 || alloc_stack(argv, i, &b) == -1)
		return (frees(&a, &b, print_error()));
	if (split_atoi(argv, i, &a) == -1)
		return (frees(&a, &b, print_error()));
	if (a.size <= 1)
		return (frees(&a, &b, 0));
	if (check_duplicate(&a) == -1)
		return (frees(&a, &b, print_error()));
	return (disorder_and_bench(bench, flag, &a, &b));
}
