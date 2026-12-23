/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-mahj <zel-mahj@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:21:45 by nouel-am          #+#    #+#             */
/*   Updated: 2026/12/23 15:58:11 by zel-mahj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>

typedef struct s_stack
{
	int	*data;
	int	*rank;
	int	size;
	int	sa;
	int	sb;
	int	ss;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
	int	total;
}	t_stack;

void	sa(t_stack *s);
void	sb(t_stack *s);
void	ss(t_stack *a, t_stack *b);
void	pa(t_stack *a, t_stack *b);
void	pb(t_stack *a, t_stack *b);
void	ra(t_stack *s);
void	rb(t_stack *s);
void	rr(t_stack *a, t_stack *b);
void	rra(t_stack *a);
void	rrb(t_stack *b);
void	rrr(t_stack *a, t_stack *b);
void	sort_simple(t_stack *a, t_stack *b);
int		sort_complex(t_stack *a, t_stack *b);
int		apply_rank(t_stack *s);
int		rank(t_stack *s);
int		is_sorted(t_stack *s);
int		find_min_index(t_stack *s);

int		print_error(void);
char	is_it_flag(char *flag);
int		ft_strcmp(const char *s1, const char *s2);
int		check_flag(int argc, char **argv, int *bench, char *flag);
char	**ft_split(char *s);
char	**free_halfway(char **strings, int j);
int		free_all(char **arr);
int		ft_atoi(char *nptr, int *number);
int		words(char *s);
int		words_arg_count(char **argv, int i);
int		alloc_stack(char **argv, int i, t_stack *a);
int		check_duplicate(t_stack *a);
double	compute_disorder(t_stack a);
int		sort_medium(t_stack *a, t_stack *b);
int		adaptive_sort(double dis, t_stack *a, t_stack *b);
void	bench_display(double dis, char flag, t_stack a, t_stack b);
int		sort_base_on_flag(char flag, double dis, t_stack *a, t_stack *b);
int		disorder_and_bench(int bench, char flag, t_stack *a, t_stack *b);
int		numbers_in_chunk(t_stack a);
void	putnbr(int n);
int		frees(t_stack *a, t_stack *b, int ret);
int		find_big_ind(t_stack b);
int		three_sort(t_stack *a);
int		five_sort(t_stack *a, t_stack *b);
void	two_sort(t_stack *a);

#endif
