/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-mahj <zel-mahj@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:21:45 by nouel-am          #+#    #+#             */
<<<<<<< HEAD
<<<<<<< HEAD
/*   Updated: 2026/12/07 16:07:55 by nouel-am         ###   ########.fr       */
=======
/*   Updated: 2026/12/08 17:23:03 by nouel-am         ###   ########.fr       */
>>>>>>> d9241ec (add new files ops_push.c ops_swap.c ops_rotate.c ops_reverse.c)
=======
/*   Updated: 2026/12/08 17:08:27 by zel-mahj         ###   ########.fr       */
>>>>>>> 67b33ac (get ft_atoi and allocate for the stack)
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>

typedef struct s_stack
{
	int	*data;
	int	size;
}	t_stack;

void	sa(t_stack *s);
void	sb(t_stack *s);
void	ss(t_stack *a, t_stack *b);
void	pa(t_stack *a, t_stack *b);
void	pb(t_stack *a, t_stack *b);
void	ra(t_stack *s);
void	rb(t_stack *s);
void	rr(t_stack	*a, t_stack *b);
void	rra(t_stack	*a);
void	rrb(t_stack	*b);
void	rrr(t_stack	*a, t_stack *b);
int		init_stack(t_stack *s, int cap);

int	print_error(void);
char	is_it_flag(char *flag);
int		ft_strcmp(const char *s1, const char *s2);
int		check_flag(int argc, char **argv, int *bench, char *flag);
char	**ft_split(char *s);
char	**free_all(char **strings, int j);
int		ft_atoi(char *nptr, int *number);
int		words(char *s);
int	words_arg_count(char **argv, int i);
int	alloc_stack(char **argv, int i, t_stack* a);
#endif
