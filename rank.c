/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rank.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zakel-kh <zakel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/04 20:52:35 by zakel-kh          #+#    #+#             */
/*   Updated: 2025/04/04 21:10:48 by zakel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	count_nodes(t_stack *head)
{
	int	count;

	count = 0;
	while (head)
	{
		count++;
		head = head->next;
	}
	return (count);
}

void	add_index(t_stack *head)
{
	t_stack	*current;
	int		index;

	if (!head)
		return ;
	current = head;
	index = 0;
	while (current)
	{
		current->index = index++;
		current = current->next;
	}
}

void	add_ranking(t_stack *head)
{
	t_stack	*current;
	t_stack	*runner;
	int		rank;

	current = head;
	while (current)
	{
		rank = 1;
		runner = head;
		while (runner)
		{
			if (runner->i < current->i)
				rank++;
			runner = runner->next;
		}
		current->ranking = rank;
		current = current->next;
	}
}

void	get_rank(t_stack *head)
{
	if (!head)
		return ;
	add_index(head);
	add_ranking(head);
}
