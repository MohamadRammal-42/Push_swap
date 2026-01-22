/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bucker_sort_helper.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdaoun <hdaoun@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/26 13:16:31 by hdaoun            #+#    #+#             */
/*   Updated: 2025/12/31 14:01:24 by hdaoun           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	move_to_top(t_stack **stack_a, int index, int *tab)
{
	int	list_length;

	list_length = ft_lstlen(*stack_a);
	if (index > list_length / 2)
	{
		while (index != list_length)
		{
			rev_rotate(stack_a, NULL, 'a');
			index++;
			tab[8]++;
		}
	}
	else
	{
		while (index > 0)
		{
			rotate(stack_a, NULL, 'a');
			index--;
			tab[5]++;
		}
	}
}

void	move_chunks(t_stack **stack_a, t_stack **stack_b, int *tab)
{
	t_stack	*cur;
	t_stack	*cur2;
	int		index;
	int		index2;

	cur2 = initialize(*stack_a, &cur, &index, &index2);
	assign_ranks(stack_a, radical(ft_lstlen(*stack_a) + ft_lstlen(*stack_b)));
	while (cur && cur2)
	{
		if (cur->rank == 0 || cur2->rank == 0)
		{
			if (cur->rank == 0)
				move_to_top(stack_a, index, tab);
			else
				move_to_top(stack_a, index2, tab);
			pb(stack_a, stack_b);
			tab[4]++;
			cur = *stack_a;
			cur2 = tail(*stack_a);
			index2 = ft_lstlen(*stack_a) - 1;
			index = 0;
		}
		else
			advance(&cur, &cur2, &index, &index2);
	}
}

int	ft_min(t_stack *stack_a)
{
	t_stack	*min;

	if (!stack_a)
		return (0);
	min = stack_a;
	while (min->rank == 1)
	{
		min = min->next;
		stack_a = stack_a->next;
	}
	while (stack_a)
	{
		if (stack_a->val < min->val && stack_a->rank != 1)
			min = stack_a;
		stack_a = stack_a->next;
	}
	min->rank = 0;
	return (min->val);
}

int	ft_max(t_stack *stack_a)
{
	t_stack	*cur;
	int		cur_max;

	cur = stack_a;
	cur_max = cur->val;
	while (cur)
	{
		if (cur->val > cur_max)
			cur_max = cur->val;
		cur = cur->next;
	}
	return (cur_max);
}
