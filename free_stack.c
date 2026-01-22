/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free_stack.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdaoun <hdaoun@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/28 18:56:36 by hdaoun            #+#    #+#             */
/*   Updated: 2025/12/28 18:59:21 by hdaoun           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_stack(t_stack *s)
{
	t_stack	*tmp;
	t_stack	*cur;

	cur = s;
	while (cur)
	{
		tmp = cur->next;
		free(cur);
		cur = tmp;
	}
}
