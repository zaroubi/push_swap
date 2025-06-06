/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   creat_node_handle_error.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zakel-kh <zakel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/04 20:52:15 by zakel-kh          #+#    #+#             */
/*   Updated: 2025/04/09 17:47:04 by zakel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_all(t_stack **stack)
{
	t_stack	*current;
	t_stack	*next;

	current = *stack;
	while (current != NULL)
	{
		next = current->next;
		free(current);
		current = next;
	}
	*stack = NULL;
}

void	free_str(t_stack **stack)
{
	t_stack	*tmp;

	if (!stack || !(*stack))
		return ;
	tmp = *stack;
	while (tmp)
	{
		if (tmp->str)
		{
			free(tmp->str);
			tmp->str = NULL;
		}
		tmp = tmp->next;
	}
}

int	len(char **b)
{
	int	i;

	i = 0;
	while (b[i])
	{
		i++;
	}
	return (i);
}

void	free_array(char **b)
{
	int	x;

	x = 0;
	if (!b)
		return ;
	while (b[x])
	{
		free(b[x]);
		x++;
	}
	free(b);
}
