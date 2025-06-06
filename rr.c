/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rr.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zakel-kh <zakel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/04 20:52:40 by zakel-kh          #+#    #+#             */
/*   Updated: 2025/04/05 21:14:46 by zakel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_pputstr(char *str)
{
	int	x;

	x = 0;
	while (str[x])
	{
		write(2, &str[x++], 1);
	}
}

void	rotat_node(t_stack **node)
{
	t_stack	*first;
	t_stack	*last;

	first = *node;
	last = *node;
	while (last->next)
	{
		last = last->next;
	}
	last->next = first;
	*node = first->next;
	first->next = NULL;
}

void	ra(t_stack **node)
{
	rotat_node(node);
	ft_putstr("ra\n");
}

void	rb(t_stack **node)
{
	rotat_node(node);
	ft_putstr("rb\n");
}

void	rr(t_stack **a, t_stack **b)
{
	rotat_node(a);
	rotat_node(b);
	ft_putstr("rr\n");
}
