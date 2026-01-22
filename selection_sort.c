/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdaoun <hdaoun@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/25 14:18:47 by hdaoun            #+#    #+#             */
/*   Updated: 2025/12/31 14:08:47 by hdaoun           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_min_index(t_stack *stack_a)
{
	int		index;
	int		i;
	int		cur_min;
	t_stack	*cur;

	i = 0;
	index = 0;
	cur = stack_a;
	cur_min = stack_a->val;
	while (cur)
	{
		if (cur->val < cur_min)
		{
			index = i;
			cur_min = cur->val;
		}
		i++;
		cur = cur->next;
	}
	return (index);
}

void	extract_minimum(t_stack **stack_a, t_stack **stack_b, int *tab)
{
	int	list_length;
	int	i;

	list_length = ft_lstlen(*stack_a);
	i = find_min_index(*stack_a);
	if (i > list_length / 2)
	{
		while (i++ != list_length)
		{
			rev_rotate(stack_a, stack_b, 'a');
			tab[8]++;
		}
	}
	else
	{
		while (i-- > 0)
		{
			rotate(stack_a, stack_b, 'a');
			tab[5]++;
		}
	}
	(*stack_a)->rank = 1;
	pb(stack_a, stack_b);
	tab[4]++;
}

void	selection_sort(t_stack **stack_a, t_stack **stack_b, int *tab)
{
	if (ft_lstlen(*stack_a) <= 1 || compute_disorder(*stack_a) == 0)
		return ;
	while (*stack_a)
	{
		extract_minimum(stack_a, stack_b, tab);
	}
	while (*stack_b)
	{
		pa(stack_a, stack_b);
		tab[3]++;
	}
}
