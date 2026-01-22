/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bucker_sort_helper2.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdaoun <hdaoun@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/28 10:13:58 by mrammal           #+#    #+#             */
/*   Updated: 2025/12/31 14:06:50 by hdaoun           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	assign_ranks(t_stack **stack_a, int chunk_size)
{
	int		i;
	int		min;
	int		cur_min;
	t_stack	*cur;
	t_stack	*tmp;

	min = ft_min(*stack_a);
	i = 0;
	while (i < chunk_size - 1)
	{
		cur = *stack_a;
		cur_min = ft_max(*stack_a);
		while (cur)
		{
			if (cur->val < cur_min && cur->val > min && cur->rank != 1)
			{
				cur_min = cur->val;
				tmp = cur;
			}
			cur = cur->next;
		}
		min = cur_min;
		tmp->rank = 0;
		i++;
	}
}

int	find_max_index(t_stack *stack_a)
{
	int		index;
	int		i;
	int		cur_max;
	t_stack	*cur;

	i = 0;
	index = 0;
	cur = stack_a;
	cur_max = stack_a->val;
	while (cur)
	{
		if (cur->val > cur_max)
		{
			index = i;
			cur_max = cur->val;
		}
		i++;
		cur = cur->next;
	}
	return (index);
}
