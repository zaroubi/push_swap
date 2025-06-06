/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zakel-kh <zakel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/04 20:52:26 by zakel-kh          #+#    #+#             */
/*   Updated: 2025/04/04 21:07:34 by zakel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_sorted(t_stack **tmp)
{
	t_stack	*head;
	int		i;

	head = *tmp;
	i = 0;
	if (!head)
		return (0);
	while (head->next)
	{
		if (head->i > head->next->i)
		{
			i++;
		}
		head = head->next;
	}
	return (i);
}

int	main(int ac, char **av)
{
	t_stack	*head;

	head = NULL;
	if (ac > 1)
	{
		extract_args(av, &head);
		check_duplicates(&head);
		get_rank(head);
		sort_stacks(head);
	}
	return (0);
}
