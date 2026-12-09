/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-mahj <zel-mahj@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 12:31:06 by zel-mahj          #+#    #+#             */
/*   Updated: 2026/12/09 10:47:21 by zel-mahj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	print_error(void)
{
	write(2, "Error\n", 6);
	return (-1);
}

int	split_atoi(char **argv, int i, t_stack *a)
{
	char	**arr;
	int		number;
	int		check;
	int		*temp;

	number = 0;
	arr = ft_split(argv[i]);
	if (!arr)
	{
		print_error();
		return (-1);
	}
	int	j = 0;
	while (arr[j])
	{
		check = ft_atoi(arr[j], &number);
		if (check == -1)
			return (free_all(a->data, j));
		a->data[j] = number;
		a->size++;
		j++;
	}
}

int	main(int argc, char **argv)
{
	t_stack	a;
	int		bench;
	int		i;
	char	flag;
	int		check;

	flag = 'a';
	bench = 0;
	if (argc < 2)
		return (0);
	i = check_flag(argc, argv, &bench, &flag);
	if (i == -1 || argv[i] == NULL)
		return (print_error());
	check = alloc_stack(argv, i, &a);
	if (check == -1)
		return (print_error());
		// Fill the stack. On -1, free a.data, print Error and stop.
		// Check duplicates, with the same handling on failure.
		// Free a.data at the end.
}
