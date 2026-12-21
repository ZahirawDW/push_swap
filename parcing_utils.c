/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parcing_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-mahj <zel-mahj@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:38:08 by zel-mahj          #+#    #+#             */
/*   Updated: 2026/12/21 18:03:21 by zel-mahj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	words_arg_count(char **argv, int i)
{
	int	count;
	int	total;

	total = 0;
	while (argv[i])
	{
		count = words(argv[i]);
		if (count == 0)
			return (-1);
		total += count;
		i++;
	}
	return (total);
}

int	alloc_stack(char **argv, int i, t_stack *a)
{
	int	len;

	len = words_arg_count(argv, i);
	if (len == -1)
		return (-1);
	a->data = malloc(len * sizeof(int));
	if (a->data == NULL)
		return (-1);
	a->size = 0;
	a->pa = 0;
	a->pb = 0;
	a->sa = 0;
	a->sb = 0;
	a->ss = 0;
	a->ra = 0;
	a->rb = 0;
	a->rr = 0;
	a->rra = 0;
	a->rrb = 0;
	a->rrr = 0;
	a->total = 0;
	return (0);
}

int	ft_strcmp(const char *s1, const char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s2[i])
	{
		if (s1[i] != s2[i])
			return (-1);
		i++;
	}
	if (s1[i] == '\0' && s2[i] == '\0')
		return (0);
	return (-1);
}

char	is_it_flag(char *flag)
{
	if (ft_strcmp(flag, "--simple") == 0)
		return ('s');
	else if (ft_strcmp(flag, "--medium") == 0)
		return ('m');
	else if (ft_strcmp(flag, "--complex") == 0)
		return ('c');
	else if (ft_strcmp(flag, "--adaptive") == 0)
		return ('a');
	return ('e');
}

int	check_flag(int argc, char **argv, int *bench, char *flag)
{
	int	i;

	i = 1;
	if (argv[i] && i < argc && argv[i][0] == '-' && argv[i][1] == '-')
	{
		*bench = ft_strcmp(argv[i], "--bench");
		if (*bench == 0)
			i++;
	}
	if (argv[i] && i < argc && argv[i][0] == '-' && argv[i][1] == '-'
		&& is_it_flag(argv[i]) != 'e')
	{
		*flag = is_it_flag(argv[i]);
		i++;
	}
	if (argv[i] && i < argc && argv[i][0] == '-' && argv[i][1] == '-')
		return (-1);
	return (i);
}
