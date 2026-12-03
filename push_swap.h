/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pschmunk <pschmunk@student.42wolfsburg.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/29 22:05:27 by pschmunk          #+#    #+#             */
/*   Updated: 2024/02/10 17:31:57 by pschmunk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"

void	modify(int i, int limiter, int *stack, int modifier);
char	push(int **stack_1, int **stack_2, int *size_1, int *size_2);
char	rotate(int *stack, int size, char modifier, int start);
char	swap(int *stack);
void	do_instruction(char action, char stack);
int		*ft_malloc(int size);
int		*ft_realloc(int *ptr, int size);
int		find_pos(int *input, int size, int i);
int		*simplify_num(int *input, int size);
int		calc_pos(int *stack, int num, int size);
void	sort_three(int *stack_a, int a_size);
void	move_on_top(int *stack, int size, int num, int pos);
void	sort_five(int *stack_a, int *stack_b, int a_size, int b_size);
int		calc_max_bits(int size);
void	radix_sort(int *stack_a, int *stack_b, int a_size, int b_size);
void	sort_stack(int *stack_a, int *stack_b, int a_size, int b_size);
int		has_char(int argc, char **argv);
int		has_duplicates(int size, int *stack);
int		is_outside_int(int size, long *stack);
int		is_sorted(int size, int *stack);
int		*convert(char **input, int *stack, int size);

#endif