/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-mahj <zel-mahj@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 15:48:21 by zel-mahj          #+#    #+#             */
/*   Updated: 2026/12/07 16:55:44 by zel-mahj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	words(char *s)
{
	int	i;
	int	word;

	i = 0;
	word = 0;
	while (s[i])
	{
		if (s[i] != ' ' && (i == 0 || s[i - 1] == ' '))
			word++;
		i++;
	}
	return (word);
}

char	*eachstr(char *s)
{
	int		i;
	int		j;
	char	*copy;

	i = 0;
	if (s == NULL)
		return (NULL);
	while (s[i] && s[i] != ' ')
		i++;
	copy = malloc(i + 1);
	if (copy == NULL)
		return (NULL);
	j = 0;
	while (s[j] && j < i)
	{
		copy[j] = s[j];
		j++;
	}
	copy[j] = '\0';
	return (copy);
}

static char	**free_all(char **strings, int j)
{
	while (j >= 0)
	{
		free(strings[j]);
		j--;
	}
	free(strings);
	return (NULL);
}

char	**ft_split(char *s)
{
	int		i;
	int		j;
	char	**strings;

	i = 0;
	j = 0;
	if (s == NULL || s[0] == '\0')
		return (NULL);
	strings = malloc((words(s) + 1) * sizeof(char *));
	if (strings == NULL || words(s) == 0)
		return (free_all(strings, -1));
	while (s[i])
	{
		if (s[i] != ' ' && (i == 0 || s[i - 1] == ' '))
		{
			strings[j] = eachstr(&s[i]);
			if (strings[j] == NULL)
				return (free_all(strings, j));
			j++;
		}
		i++;
	}
	strings[j] = NULL;
	return (strings);
}

int main()
{
	int i = 0;
	int j = 0;
	int s = 45;
	char **p = ft_split(s);
	if (!p) { printf("NULL\n"); return 1; }
	while (p[j])
	{
		if (!p[j])
			printf(NULL);
		printf("%s", p[j]);
		j++;
	}
	free(p);
}
