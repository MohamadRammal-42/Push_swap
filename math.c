/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   math.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdaoun <hdaoun@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/28 13:41:57 by hdaoun            #+#    #+#             */
/*   Updated: 2025/12/31 14:49:04 by hdaoun           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_log(int n)
{
	int	i;

	i = 0;
	while (n)
	{
		i++;
		n /= 2;
	}
	return ((i - 1));
}

int	radical(int length)
{
	int	i;

	i = 1;
	while (i <= length / i)
		i++;
	return (i - 1);
}

int	ft_pow(int power)
{
	int	n;

	n = 1;
	while (power)
	{
		n *= 2;
		power--;
	}
	return (n);
}

void	advance(t_stack **cur, t_stack **cur2, int *index, int *index2)
{
	(*index)++;
	(*index2)--;
	*cur = (*cur)->next;
	*cur2 = prev(*cur, *cur2);
}

void	delete(char **numbers)
{
	if (ft_strlen_arr(numbers) == 0)
	{
		free(numbers);
		ft_end();
	}
}
