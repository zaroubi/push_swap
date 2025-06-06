/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ss_op.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zakel-kh <zakel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/04 20:52:58 by zakel-kh          #+#    #+#             */
/*   Updated: 2025/04/04 21:14:05 by zakel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_putstr(char *str)
{
	int	x;

	x = 0;
	while (str[x])
	{
		write(1, &str[x++], 1);
	}
}

void	swap_func(t_stack **node)
{
	t_stack	*first;
	t_stack	*second;

	first = *node;
	second = (*node)->next;
	*node = second;
	first->next = second->next;
	second->next = first;
}

void	sa(t_stack **node)
{
	swap_func(node);
	ft_putstr("sa\n");
}

void	sb(t_stack **node)
{
	swap_func(node);
	ft_putstr("sb\n");
}

void	ss(t_stack **a, t_stack **b)
{
	swap_func(a);
	swap_func(b);
	ft_putstr("ss\n");
}
