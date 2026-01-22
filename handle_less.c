/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handle_less.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdaoun <hdaoun@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/30 15:31:14 by hdaoun            #+#    #+#             */
/*   Updated: 2025/12/30 16:13:04 by hdaoun           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	handle_2(t_stack **stack_a, int *tab)
{
	if ((*stack_a)->val > (*stack_a)->next->val)
	{
		swap(stack_a, NULL, 'a');
		tab[0]++;
	}
	else
		return ;
}

void	handle_3(t_stack **a, int *tab)
{
	if ((*a)->val < (*a)->next->val)
	{
		if ((*a)->next->val < (*a)->next->next->val)
			return ;
		else
		{
			swap(a, NULL, 'a');
			tab[0]++;
			rotate(a, NULL, 'a');
			tab[5]++;
		}
	}
	else if (tail(*a)->val > (*a)->val && (*a)->val > (*a)->next->val)
	{
		swap(a, NULL, 'a');
		tab[0]++;
	}
	else if (tail(*a)->val < (*a)->val && (*a)->val < (*a)->next->val)
	{
		rev_rotate(a, NULL, 'a');
		tab[8]++;
	}
}

void	handle_3_2(t_stack **a, int *tab)
{
	if ((*a)->val > tail(*a)->val && tail(*a)->val > (*a)->next->val)
	{
		rotate(a, NULL, 'a');
		tab[5]++;
	}
	else if ((*a)->val > (*a)->next->val && (*a)->next->val > tail(*a)->val)
	{
		swap(a, NULL, 'a');
		rev_rotate(a, NULL, 'a');
		tab[0]++;
		tab[8]++;
	}
}

void	handler(t_stack **a, int *tab)
{
	if (ft_lstlen(*a) == 3)
	{
		handle_3(a, tab);
		handle_3_2(a, tab);
	}
	if (ft_lstlen(*a) == 2)
	{
		handle_2(a, tab);
	}
}
