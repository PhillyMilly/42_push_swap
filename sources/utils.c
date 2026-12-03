/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pschmunk <pschmunk@student.42wolfsburg.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/17 16:04:55 by pschmunk          #+#    #+#             */
/*   Updated: 2024/02/10 18:51:12 by pschmunk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include <limits.h>

int	*ft_malloc(int size)
{
	int	*ptr;

	ptr = (int *)malloc(size * sizeof(int));
	if (!ptr)
		return (NULL);
	return (ptr);
}

int	*ft_realloc(int *ptr, int size)
{
	ptr = (int *)realloc(ptr, size * sizeof(int));
	if (!ptr)
	{
		free(ptr);
		return (NULL);
	}
	return (ptr);
}

int	find_pos(int *input, int size, int i)
{
	int	j;
	int	pos;

	j = 0;
	pos = 0;
	while (j < size)
	{
		if (input[i] > input[j])
			pos++;
		j++;
	}
	return (pos);
}

int	*simplify_num(int *input, int size)
{
	int	i;
	int	*input_copy;

	i = 0;
	input_copy = ft_malloc(size);
	while (i < size)
	{
		input_copy[i] = find_pos(input, size, i);
		i++;
	}
	free(input);
	return (input_copy);
}

int	calc_pos(int *stack, int num, int size)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (i < size)
	{
		if (stack[i] != num)
			count++;
		else
			break ;
		i++;
	}
	return (count);
}
