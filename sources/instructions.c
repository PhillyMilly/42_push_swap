/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   instructions.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pschmunk <pschmunk@student.42wolfsburg.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/10 21:59:27 by pschmunk          #+#    #+#             */
/*   Updated: 2024/02/09 20:56:34 by pschmunk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	modify(int i, int limiter, int *stack, int modifier)
{
	while (i != limiter)
	{
		stack[i] = stack[i + modifier];
		i = i + modifier;
	}
}

char	push(int **stack_1, int **stack_2, int *size_1, int *size_2)
{
	if (*size_1 <= 0)
		return ('\0');
	*size_1 = *size_1 - 1;
	*size_2 = *size_2 + 1;
	*stack_2 = ft_realloc(*stack_2, *size_2);
	modify(*size_2 - 1, 0, *stack_2, -1);
	*stack_2[0] = *stack_1[0];
	modify(0, *size_1, *stack_1, 1);
	*stack_1 = ft_realloc(*stack_1, *size_1);
	return ('p');
}

char	rotate(int *stack, int size, char modifier, int start)
{
	int	temp;
	int	end;

	end = (size - 1) - start;
	temp = stack[start];
	modify(start, end, stack, modifier);
	stack[end] = temp;
	if (modifier == -1)
		write(1, "r", 1);
	return ('r');
}

char	swap(int *stack)
{
	int	temp;

	temp = stack[0];
	stack[0] = stack[1];
	stack[1] = temp;
	return ('s');
}

void	do_instruction(char action, char stack)
{
	if (action != '\0')
	{
		write(1, &action, 1);
		write(1, &stack, 1);
		write(1, "\n", 1);
	}
}
