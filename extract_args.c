/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   extract_args.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zakel-kh <zakel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/04 20:52:23 by zakel-kh          #+#    #+#             */
/*   Updated: 2025/04/09 17:47:31 by zakel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	returns(char *str)
{
	int	x;

	x = 0;
	if (str[x] == '+' || str[x] == '-')
	{
		x++;
	}
	if (str[x] < '0' || str[x] > '9')
	{
		return (1);
	}
	while (str[x] != '\0')
	{
		if (str[x] < '0' || str[x] > '9')
		{
			return (1);
		}
		x++;
	}
	return (0);
}

static void	returner(t_stack **stack, char **str)
{
	int	x;

	x = 0;
	while (str[x])
	{
		if (returns(str[x]) == 1)
		{
			ft_exit(*stack, str);
		}
		x++;
	}
}

void	make_it_simple(t_stack **head, char *str)
{
	char	**b;
	int		x;
	int		i;
	long	n;

	x = 0;
	b = ft_split(str, ' ');
	returner(head, b);
	while (b[x])
	{
		n = ft_atoi(b[x]);
		if (n > 2147483647 || n < -2147483648)
			ft_exit(*head, b);
		add_node(head, (int)n);
		x++;
	}
	i = 0;
	while (b[i])
	{
		free(b[i]);
		i++;
	}
	free(b);
}

void	extract_args(char **str, t_stack **head)
{
	int	x;
	int	i;

	i = 0;
	x = 1;
	while (str[x])
	{
		i = is_valid(str[x]);
		if (i == 0)
		{
			ft_pputstr("Error\n");
			exit(1);
		}
		x++;
	}
	x = 1;
	while (str[x])
	{
		make_it_simple(head, str[x]);
		x++;
	}
}
