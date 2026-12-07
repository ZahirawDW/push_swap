/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parcing_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-mahj <zel-mahj@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:38:08 by zel-mahj          #+#    #+#             */
/*   Updated: 2026/12/07 15:25:09 by zel-mahj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// void	duplicate(char )
// {

// }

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
		return (1);
	return (-1);
}

char	is_it_flag(char *flag)
{
	int	i;

	i = 0;
	while (flag[i])
	{
		if (flag[i] >= '0' && flag[i] <= '9')
			return ('n');
		i++;
	}
	if (ft_strcmp(flag, "--simple") == 1)
		return ('s');
	else if (ft_strcmp(flag, "--medium") == 1)
		return ('m');
	else if (ft_strcmp(flag, "--complex") == 1)
		return ('c');
	else if (ft_strcmp(flag, "--adaptive") == 1)
		return ('a');
	else if (ft_strcmp(flag, "--bench") == 1)
		return ('b');
	else
		return ('e');
}

// int main()
// {
// 	printf("%c", is_it_flag("--sim"));
// }
