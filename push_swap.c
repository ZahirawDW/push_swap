/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nouel-am <nouel-am@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 10:47:32 by zel-mahj          #+#    #+#             */
/*   Updated: 2026/12/22 11:50:30 by nouel-am         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */



#include "push_swap.h"

int print_error(void)
{
	write(2, "Error\n", 6);
	return (-1);
}

int help_atoi(char **arr, t_stack *a, int *j)
{
	int ind;
	int number;
	int check;

	ind = 0;
	number = 0;
	while (arr[ind])
	{
		check = ft_atoi(arr[ind], &number);
		if (check == -1)
		{
			free(a->data);
			return (free_all(arr));
		}
		a->data[*j] = number;
		a->size++;
		ind++;
		(*j)++;
	}
	return (0);
}

int split_atoi(char **argv, int i, t_stack *a)
{
	char **arr;
	int nb;
	int j;

	j = 0;
	while (argv[i])
	{
		arr = ft_split(argv[i]);
		if (!arr)
		{
			free(a->data);
			return (-1);
		}
		nb = help_atoi(arr, a, &j);
		if (nb == -1)
			return (-1);
		free_all(arr);
		i++;
	}
	return (0);
}
int	frees(t_stack *a, t_stack *b, int ret)
{
	free(a->data);
	free(b->data);
	return (ret);
}

int	main(int argc, char **argv)
{
	t_stack	a;
	t_stack	b;
	int		bench;
	int		i;
	char	flag;
	int		check;
	double	dis;

	flag = 'a';
	bench = -1;
	if (argc < 2)
		return (0);
	i = check_flag(argc, argv, &bench, &flag);
	if (i == -1 || argv[i] == NULL)
		return (print_error());
	if (alloc_stack(argv, i, &a)== -1 ||alloc_stack(argv, i, &b) == -1)
		return (frees(&a, &b, print_error()));
	check = split_atoi(argv, i, &a);
	if (check == -1)
		return (print_error());
	if (a.size <= 1)
		return (0);
	check = check_duplicate(&a);
	if (check == -1)
		return (print_error());
	if (is_sorted(&a))
		return (0);
	dis = compute_disorder(a);
	if (flag == 'a')
	{
		if (adaptive_sort(dis, &a, &b) == -1)
			return(frees(&a, &b, print_error()));
	}
	else if (flag == 's')
		sort_simple(&a, &b);
	else if (flag == 'm')
	{
		if (sort_medium(&a, &b) == -1)
			return (frees(&a, &b, print_error()));
	}
	else if (flag == 'c')
	{
		if (sort_complex(&a, &b) == -1)
			return (frees(&a, &b, print_error()));
	}
	if (bench == 0)
		bench_display(dis, flag, a, b);

	// IT WILL BE REMOVED!!!
	// int l = 0;
	// while (l < a.size)
	// {
	// 	printf("%d\n", a.data[l]);
	// 	l++;
	// }
	// printf("----------------\n");
	// l = 0;
	// while (l < b.size)
	// {
	// 	printf("%d\n", b.data[l]);
	// 	l++;
	// }
	// UNTIL HERE
	free(a.data);
	free(b.data);
	// bench_display(k, flag, a, b);
		// printf("disorder: %f\n", k);
}
