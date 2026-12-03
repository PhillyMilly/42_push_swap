/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting_alg.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pschmunk <pschmunk@student.42wolfsburg.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/24 21:34:52 by pschmunk          #+#    #+#             */
/*   Updated: 2024/02/10 19:10:54 by pschmunk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	sort_three(int *stack_a, int a_size)
{
	if (stack_a[1] > stack_a[0] && stack_a[1] > stack_a[2])
		do_instruction(rotate(stack_a, a_size, -1, (a_size - 1)), 'a');
	if (stack_a[0] > stack_a[1] && stack_a[0] > stack_a[2])
		do_instruction(rotate(stack_a, a_size, 1, 0), 'a');
	if ((stack_a[0] > stack_a[1] && stack_a[0] < stack_a[2])
		|| (stack_a[0] > stack_a[2] && stack_a[0] < stack_a[1]))
		do_instruction(swap(stack_a), 'a');
}

void	move_on_top(int *stack, int size, int num, int pos)
{
	while (stack[0] != num)
	{
		if (pos > 3)
			do_instruction(rotate(stack, size, -1, (size - 1)), 'a');
		else
			do_instruction(rotate(stack, size, 1, 0), 'a');
	}
}

void	sort_five(int *stack_a, int *stack_b, int a_size, int b_size)
{
	int	i;
	int	pos_max_num;
	int	pos_min_num;

	i = 0;
	pos_max_num = calc_pos(stack_a, 4, a_size);
	pos_min_num = calc_pos(stack_a, 0, a_size);
	move_on_top(stack_a, a_size, 4, pos_max_num);
	do_instruction(push(&stack_a, &stack_b, &a_size, &b_size), 'b');
	move_on_top(stack_a, a_size, 0, pos_min_num);
	do_instruction(push(&stack_a, &stack_b, &a_size, &b_size), 'b');
	sort_three(stack_a, a_size);
	do_instruction(push(&stack_b, &stack_a, &b_size, &a_size), 'a');
	do_instruction(push(&stack_b, &stack_a, &b_size, &a_size), 'a');
	do_instruction(rotate(stack_a, a_size, 1, 0), 'a');
	free(stack_a);
}

int	calc_max_bits(int size)
{
	int	max_num;
	int	max_bits;

	max_num = size - 1;
	max_bits = 0;
	while ((max_num >> max_bits) != 0)
		++max_bits;
	return (max_bits);
}

void	radix_sort(int *stack_a, int *stack_b, int a_size, int b_size)
{
	int	size;
	int	bit_count;
	int	num_count;
	int	num;
	int	max_bits;

	max_bits = calc_max_bits(a_size);
	size = a_size;
	bit_count = 0;
	while (bit_count < max_bits)
	{
		num_count = -1;
		while (++num_count < size)
		{
			num = stack_a[0];
			if (((num >> bit_count) & 1) == 1)
				do_instruction(rotate(stack_a, a_size, 1, 0), 'a');
			else
				do_instruction(push(&stack_a, &stack_b, &a_size, &b_size), 'b');
		}
		while (b_size > 0)
			do_instruction(push(&stack_b, &stack_a, &b_size, &a_size), 'a');
		bit_count++;
	}
	free(stack_a);
}
