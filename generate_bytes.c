/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   generate_bytes.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zakel-kh <zakel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/04 20:53:01 by zakel-kh          #+#    #+#             */
/*   Updated: 2025/04/05 14:02:32 by zakel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static char	*put_binary(int x, int c)
{
	char	*str;

	str = malloc((x + 1) * sizeof(char));
	if (!str)
		exit(1);
	str[x] = '\0';
	x -= 1;
	while (x >= 0)
	{
		if (c % 2 != 0)
			str[x] = '1';
		else
			str[x] = '0';
		c /= 2;
		x--;
	}
	return (str);
}

void	fill_binary(t_stack **head, int size)
{
	t_stack	*tmp;
	int		x;

	if (!head || !(*head))
		return ;
	x = return_size(size);
	tmp = *head;
	while (tmp)
	{
		if (tmp->str)
			free(tmp->str);
		tmp->str = put_binary(x, tmp->ranking - 1);
		tmp = tmp->next;
	}
}
