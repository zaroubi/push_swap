/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_sort1.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zakel-kh <zakel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/04 20:52:52 by zakel-kh          #+#    #+#             */
/*   Updated: 2025/04/04 21:18:44 by zakel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_min_position(t_stack *stack)
{
	t_stack	*tmp;
	int		min_val;
	int		min_pos;
	int		curr_pos;

	tmp = stack;
	min_val = tmp->i;
	min_pos = 0;
	curr_pos = 0;
	while (tmp)
	{
		if (tmp->i < min_val)
		{
			min_val = tmp->i;
			min_pos = curr_pos;
		}
		tmp = tmp->next;
		curr_pos++;
	}
	return (min_pos);
}

void	sort_three(t_stack **a)
{
	int	first;
	int	second;
	int	third;

	if (count_nodes(*a) != 3)
		return ;
	first = (*a)->i;
	second = (*a)->next->i;
	third = (*a)->next->next->i;
	if (first > second && second < third && first < third)
		sa(a);
	else if (first > second && second > third)
	{
		sa(a);
		rra(a);
	}
	else if (first > second && second < third && first > third)
		ra(a);
	else if (first < second && second > third && first < third)
	{
		sa(a);
		ra(a);
	}
	else if (first < second && second > third && first > third)
		rra(a);
}

void	move_min_to_top_five(t_stack **a, int min_pos)
{
	if (min_pos == 1)
		ra(a);
	else if (min_pos == 2)
	{
		ra(a);
		ra(a);
	}
	else if (min_pos == 3)
	{
		rra(a);
		rra(a);
	}
	else if (min_pos == 4)
		rra(a);
}

void	sort_five(t_stack **a, t_stack **b)
{
	int	min_pos;

	min_pos = find_min_position(*a);
	move_min_to_top_five(a, min_pos);
	pb(a, b);
	sort_four(a, b);
	pa(a, b);
}

void	sort_small_stack(t_stack **a, t_stack **b, int size)
{
	if (size == 2)
	{
		if ((*a)->i > (*a)->next->i)
			sa(a);
	}
	else if (size == 3)
		sort_three(a);
	else if (size == 4)
		sort_four(a, b);
	else if (size == 5)
		sort_five(a, b);
	else
		algo(a, b, size);
}
