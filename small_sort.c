/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zakel-kh <zakel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/04 20:52:49 by zakel-kh          #+#    #+#             */
/*   Updated: 2025/04/04 21:18:03 by zakel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	move_min_to_top(t_stack **a, int min_pos)
{
	if (min_pos == 1)
		ra(a);
	else if (min_pos == 2)
	{
		ra(a);
		ra(a);
	}
	else if (min_pos == 3)
		rra(a);
}

void	sort_four(t_stack **a, t_stack **b)
{
	int	min_pos;

	min_pos = find_min_position(*a);
	move_min_to_top(a, min_pos);
	pb(a, b);
	sort_three(a);
	pa(a, b);
}
