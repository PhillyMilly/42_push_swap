/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_handling.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pschmunk <pschmunk@student.42wolfsburg.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/31 21:10:40 by pschmunk          #+#    #+#             */
/*   Updated: 2024/02/10 17:52:37 by pschmunk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	has_char(int argc, char **argv)
{
	int	i;
	int	j;

	i = 0;
	while (++i < argc)
	{
		j = 0;
		while (argv[i][j] != '\0')
		{
			if ((argv[i][j] < '0' || argv[i][j] > '9') && argv[i][j] != '-')
			{
				write(1, "Error\n", 6);
				return (1);
			}
			j++;
		}
	}
	return (0);
}

int	has_duplicates(int size, int *stack)
{
	int	i;
	int	j;

	i = 0;
	while (i < size)
	{
		j = 0;
		while (j < size)
		{
			if (stack[i] == stack[j] && i != j)
			{
				write(1, "Error\n", 6);
				return (1);
			}
			j++;
		}
		i++;
	}
	return (0);
}

int	is_sorted(int size, int *stack)
{
	int	i;

	i = 0;
	while (i < size - 1)
	{
		if (stack[i] > stack[i + 1])
			return (0);
		i++;
	}
	return (1);
}

int	*convert(char **input, int *stack, int size)
{
	int		i;
	long	num;
	long	int_min;
	long	int_max;

	i = 0;
	int_min = -2147483648;
	int_max = 2147483647;
	while (i < size)
	{
		num = ft_atol(input[i + 1]);
		if (num < int_min || num > int_max)
		{
			write(1, "Error\n", 6);
			free(stack);
			exit(1);
		}
		stack[i] = (int)num;
		i++;
	}
	return (stack);
}
