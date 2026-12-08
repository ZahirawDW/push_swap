/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nouel-am <nouel-am@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:21:45 by nouel-am          #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2026/12/07 16:07:55 by nouel-am         ###   ########.fr       */
=======
/*   Updated: 2026/12/08 17:23:03 by nouel-am         ###   ########.fr       */
>>>>>>> d9241ec (add new files ops_push.c ops_swap.c ops_rotate.c ops_reverse.c)
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>

typedef struct s_stack
{
    int *data;
    int size;
} t_stack;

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

#endif
