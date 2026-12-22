/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-mahj <zel-mahj@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 10:47:32 by zel-mahj          #+#    #+#             */
/*   Updated: 2026/12/22 10:58:59 by zel-mahj         ###   ########.fr       */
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


int	main(int argc, char **argv)
{
	t_stack a;
	int bench;
	int i;
	char flag;
	int check;

	flag = 'a';
	bench = -1;
	if (argc < 2)
		return (0);
	i = check_flag(argc, argv, &bench, &flag);
	if (i == -1 || argv[i] == NULL)
		return (print_error());
	check = alloc_stack(argv, i, &a);
	if (check == -1)
		return (print_error());
	check = split_atoi(argv, i, &a);
	if (check == -1)
		return (print_error());
	if (a.size <= 1)
		return (0);
	check = check_duplicate(&a);
	if (check == -1)
		return (print_error());

	t_stack b;
	alloc_stack(argv, i, &b);
	if (is_sorted(&a))
		return (0);
	double k  = compute_disorder(a);
	// sort_medium(&a, &b);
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
	// // // free(a.data);
	// bench_display(k, flag, a, b);
		// printf("disorder: %f\n", k);
}
//
// 	int j = 0;
// 	while (j < a.size)
// 	{
// 		printf("%d\n", a.data[j]);
// 		j++;
// 	}
// 	printf("\nsize: %d", a.size);
// 	free(a.data);
// free(a.data);
// printf("\nsize: %d", a.size);
// 	// Check duplicates, with the same handling on failure.
// 	// Free a.data at the end.
