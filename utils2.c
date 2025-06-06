/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils2.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zakel-kh <zakel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/04 20:53:09 by zakel-kh          #+#    #+#             */
/*   Updated: 2025/04/07 16:26:51 by zakel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

long	ft_atoi(const char *nptr)
{
	int		x;
	int		sign;
	long	resulte;

	x = 0;
	sign = 1;
	resulte = 0;
	while ((nptr[x] >= 9 && nptr[x] <= 13) || nptr[x] == 32)
		x++;
	if (nptr[x] == '+' || nptr[x] == '-')
	{
		if (nptr[x] == '-')
			sign = sign * -1;
		x++;
	}
	while ((nptr[x] >= 48 && nptr[x] <= 57) && nptr[x])
	{
		if (resulte > INT_MAX || resulte < INT_MIN)
			return (LONG_MAX);
		resulte = resulte * 10 + (nptr[x] - 48);
		x++;
	}
	return (resulte * sign);
}

static int	has_duplicates(t_stack *stack)
{
	t_stack	*current;
	t_stack	*check;

	if (!stack)
		return (0);
	current = stack;
	while (current)
	{
		check = current->next;
		while (check)
		{
			if (current->i == check->i)
				return (1);
			check = check->next;
		}
		current = current->next;
	}
	return (0);
}

void	check_duplicates(t_stack **stack)
{
	if (has_duplicates(*stack))
	{
		ft_pputstr("Error\n");
		free_str(stack);
		free_all(stack);
		exit(1);
	}
}

int	just_while_function(t_stack **a, t_stack **b, int y, int i)
{
	int	x;

	x = 0;
	while (y > 0 && *a)
	{
		if ((*a)->str && (*a)->str[i] == '0')
		{
			pb(a, b);
			x++;
		}
		else if ((*a)->str && (*a)->str[i] == '1')
			ra(a);
		y--;
	}
	return (x);
}

void	double_check(char **str)
{
	int	x;
	int	i;

	x = 1;
	i = 0;
	while (str[x])
	{
		i = 0;
		while (str[x][i])
		{
			if (str[x][i] == '-' || str[x][i] == '+')
			{
				if (str[x][i + 1] < '0' || str[x][i + 1] > '9')
				{
					ft_pputstr("Error\n");
					exit(1);
				}
			}
			i++;
		}
		x++;
	}
}
