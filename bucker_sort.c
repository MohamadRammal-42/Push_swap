/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bucker_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdaoun <hdaoun@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/26 11:09:39 by hdaoun            #+#    #+#             */
/*   Updated: 2025/12/31 14:49:19 by hdaoun           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	extract_maximum(t_stack **stack_a, t_stack **stack_b, int *tab)
{
	int	list_length;
	int	i;

	list_length = ft_lstlen(*stack_b);
	i = find_max_index(*stack_b);
	if (i < ft_lstlen(*stack_b) / 2)
	{
		while (find_max_index(*stack_b) != 0)
		{
			rotate(stack_a, stack_b, 'b');
			tab[6]++;
		}
		(*stack_b)->rank = 1;
	}
	else
	{
		while (find_max_index(*stack_b) != 0)
		{
			rev_rotate(stack_a, stack_b, 'b');
			tab[9]++;
		}
		(*stack_b)->rank = 1;
	}
	pa(stack_a, stack_b);
	tab[3]++;
}

void	normalize_perfect(t_stack **a, t_stack **b, int length, int *tab)
{
	int	i;

	i = 0;
	while (i++ < radical(length))
		move_chunks(a, b, tab);
	pb(a, b);
	tab[4]++;
	i = 0;
	while (i++ < length)
		extract_maximum(a, b, tab);
}

void	normalize_not_perfect(t_stack **a, t_stack **b, int length, int *tab)
{
	int	i;

	i = ft_lstlen(*a);
	while (i > radical(length))
	{
		move_chunks(a, b, tab);
		i -= radical(length);
	}
	while (ft_lstlen(*a) > 0)
	{
		pb(a, b);
		tab[4]++;
	}
	i = 0;
	while (i++ < length)
		extract_maximum(a, b, tab);
}

void	bucker_sort(t_stack **stack_a, t_stack **stack_b, int length, int *tab)
{
	if (ft_lstlen(*stack_a) <= 1 || compute_disorder(*stack_a) == 0)
		return ;
	if (radical(length) * radical(length) == length && length != 4)
		normalize_perfect(stack_a, stack_b, length, tab);
	else
		normalize_not_perfect(stack_a, stack_b, length, tab);
}
