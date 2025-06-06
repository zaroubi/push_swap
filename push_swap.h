/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zakel-kh <zakel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/21 11:07:50 by zakel-kh          #+#    #+#             */
/*   Updated: 2025/04/10 02:13:02 by zakel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include <limits.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_stack
{
	int				i;
	int				index;
	int				ranking;
	int				size;
	char			*str;
	struct s_stack	*next;
}					t_stack;

void				extract_args(char **str, t_stack **head);
void				make_it_simple(t_stack **head, char *str);
int					is_valid(char *str);
void				add_node(t_stack **node, int x);
void				sort_stacks(t_stack *head);
void				ft_putstr(char *str);
void				ra(t_stack **a);
void				rb(t_stack **b);
void				rr(t_stack **node, t_stack **b);
void				rra(t_stack **a);
void				rrb(t_stack **b);
void				rrr(t_stack **a, t_stack **b);
void				sort_stacks(t_stack *head_a);
void				pa(t_stack **stack_a, t_stack **stack_b);
void				pb(t_stack **stack_a, t_stack **stack_b);
void				sa(t_stack **node);
void				sb(t_stack **node);
void				ss(t_stack **a, t_stack **b);
void				add_ranking(t_stack *head);
void				add_index(t_stack *head);
void				get_rank(t_stack *head);
int					count_nodes(t_stack *head);
void				fill_binary(t_stack **head, int size);
int					fill_size(t_stack **head);
void				algo(t_stack **a, t_stack **b, int size);
int					is_sorted(t_stack **tmp);
int					return_size(int size);
void				fill_binary(t_stack **head, int size);
void				free_all(t_stack **stack);
void				free_str(t_stack **stack);
void				sort_small_stack(t_stack **a, t_stack **b, int size);
int					find_min_position(t_stack *stack);
void				sort_three(t_stack **a);
void				move_min_to_top(t_stack **a, int min_pos);
void				sort_four(t_stack **a, t_stack **b);
void				move_min_to_top_five(t_stack **a, int min_pos);
void				sort_five(t_stack **a, t_stack **b);
char				**ft_split(char const *s, char c);
long				ft_atoi(const char *nptr);
void				ft_exit(t_stack *head, char **b);
void				check_duplicates(t_stack **stack);
int					just_while_function(t_stack **a, t_stack **b, int y, int i);
void				free_array(char **b);
void				ft_pputstr(char *str);
void				double_check(char **str);

#endif
