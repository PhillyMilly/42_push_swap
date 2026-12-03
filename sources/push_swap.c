/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pschmunk <pschmunk@student.42wolfsburg.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/21 17:13:49 by pschmunk          #+#    #+#             */
/*   Updated: 2024/02/10 18:51:55 by pschmunk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "limits.h"

void	sort_stack(int *stack_a, int *stack_b, int a_size, int b_size)
{
	if (a_size == 3)
	{
		sort_three(stack_a, a_size);
		free(stack_a);
	}
	else if (a_size == 5)
		sort_five(stack_a, stack_b, a_size, b_size);
	else
		radix_sort(stack_a, stack_b, a_size, b_size);
}

int	main(int argc, char **argv)
{
	int	a_size;
	int	b_size;
	int	*stack_a;
	int	*stack_b;
	int	*copy;

	if (has_char(argc, argv))
		return (1);
	a_size = argc - 1;
	copy = ft_malloc(a_size);
	copy = convert(argv, copy, a_size);
	if (has_duplicates(a_size, copy))
		return (free(copy), 1);
	if (is_sorted(a_size, copy) || a_size == 1)
		return (0);
	stack_a = ft_malloc(a_size);
	stack_a = simplify_num(copy, a_size);
	b_size = 0;
	stack_b = ft_malloc(b_size);
	sort_stack(stack_a, stack_b, a_size, b_size);
	return (0);
}
