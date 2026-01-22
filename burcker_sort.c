/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   burcker_sort.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdaoun <hdaoun@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/26 13:16:31 by hdaoun            #+#    #+#             */
/*   Updated: 2025/12/31 14:28:57 by hdaoun           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	burcker_chunks(t_stack **a, t_stack **b, int chunk_size, int *tab)
{
	t_stack	*cur;
	t_stack	*cur2;
	int		index;
	int		index2;

	cur2 = initialize(*a, &cur, &index, &index2);
	assign_ranks(a, chunk_size / ft_log(chunk_size));
	while (cur && cur2)
	{
		if (cur->rank == 0 || cur2->rank == 0)
		{
			if (cur->rank == 0)
				move_to_top(a, index, tab);
			else
				move_to_top(a, index2, tab);
			pb(a, b);
			tab[4]++;
			cur = *a;
			cur2 = tail(*a);
			index2 = ft_lstlen(*a) - 1;
			index = 0;
		}
		else
			advance(&cur, &cur2, &index, &index2);
	}
}

void	perfect_burcker(t_stack **a, t_stack **b, int length, int *tab)
{
	int	i;

	i = 0;
	while (i++ < ft_log(length))
		burcker_chunks(a, b, length, tab);
	while (*a)
	{
		pb(a, b);
		tab[4]++;
	}
	i = 0;
	while (i++ < length)
		extract_maximum(a, b, tab);
}

void	burcker_no_log(t_stack **a, t_stack **b, int length, int *tab)
{
	int	i;

	i = ft_lstlen(*a);
	while (i > ft_log(length))
	{
		burcker_chunks(a, b, length, tab);
		i -= (length / ft_log(length));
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

void	burcker_sort(t_stack **a, t_stack **b, int length, int *tab)
{
	if (ft_lstlen(*a) <= 1 || compute_disorder(*a) == 0)
		return ;
	if (ft_pow(ft_log(length)) == length && length != 4)
		perfect_burcker(a, b, length, tab);
	else
		burcker_no_log(a, b, length, tab);
}
