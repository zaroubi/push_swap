/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   try_sort.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zakel-kh <zakel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/04 20:53:03 by zakel-kh          #+#    #+#             */
/*   Updated: 2025/04/04 21:17:24 by zakel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	fill_size(t_stack **head)
{
	int		y;
	t_stack	*tmp;

	if (!head || !(*head))
		return (0);
	tmp = *head;
	y = count_nodes(tmp);
	tmp = *head;
	while (tmp)
	{
		tmp->str = NULL;
		tmp = tmp->next;
	}
	fill_binary(head, y);
	return (y);
}

int	return_size(int size)
{
	int	i;
	int	temp;

	i = 0;
	temp = 1;
	while (temp < size)
	{
		temp *= 2;
		i++;
	}
	return (i);
}

void	algo(t_stack **a, t_stack **b, int size)
{
	int	i;
	int	y;
	int	x;

	x = 0;
	i = return_size(size);
	if (!*b)
		*b = NULL;
	while (i >= 0)
	{
		y = size;
		x = just_while_function(a, b, y, i);
		while (x > 0 && *b)
		{
			pa(a, b);
			x--;
		}
		i--;
	}
}

void	sort_stacks(t_stack *head_a)
{
	t_stack	*head_b;
	int		y;
	int		x;

	head_b = NULL;
	if (!head_a)
		return ;
	x = is_sorted(&head_a);
	y = fill_size(&head_a);
	if (x != 0)
	{
		sort_small_stack(&head_a, &head_b, y);
	}
	else if (x == 0)
	{
		free_str(&head_a);
		free_all(&head_a);
		exit(0);
	}
	free_str(&head_a);
	free_str(&head_b);
	free_all(&head_a);
	free_all(&head_b);
}
