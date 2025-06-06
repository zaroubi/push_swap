/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrr.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zakel-kh <zakel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/04 20:52:45 by zakel-kh          #+#    #+#             */
/*   Updated: 2025/04/04 21:13:11 by zakel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	revers_rotat(t_stack **node)
{
	t_stack	*second_last;
	t_stack	*last;

	second_last = *node;
	while (second_last->next->next)
	{
		second_last = second_last->next;
	}
	last = second_last->next;
	last->next = *node;
	second_last->next = NULL;
	*node = last;
}

void	rra(t_stack **a)
{
	revers_rotat(a);
	ft_putstr("rra\n");
}

void	rrb(t_stack **b)
{
	revers_rotat(b);
	ft_putstr("rrb\n");
}

void	rrr(t_stack **a, t_stack **b)
{
	revers_rotat(a);
	revers_rotat(b);
	ft_putstr("rrr\n");
}
