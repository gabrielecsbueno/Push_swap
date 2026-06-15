/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gabde-so <gabde-so@student.42barcelona.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/10 11:50:42 by gabde-so          #+#    #+#             */
/*   Updated: 2026/03/11 11:40:19 by gabde-so         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes.h"

void	ft_sort_2(t_stack **a)
{
	if ((*a)->num > (*a)->next->num)
		ft_swap_sa(a);
}

void	ft_sort_3(t_stack **a)
{
	int	x;
	int	y;
	int	z;

	x = (*a)->num;
	y = (*a)->next->num;
	z = (*a)->next->next->num;
	if (x > y && y < z && x < z)
		ft_swap_sa(a);
	else if (x > y && y > z)
	{
		ft_swap_sa(a);
		ft_reverse_rotate_rra(a);
	}
	else if (x > y && y < z && x > z)
		ft_rotate_ra(a);
	else if (x < y && y > z && x < z)
	{
		ft_swap_sa(a);
		ft_rotate_ra(a);
	}
	else if (x < y && y > z && x > z)
		ft_reverse_rotate_rra(a);
}

static int	ft_find_min_pos(t_stack *a)
{
	int	min;
	int	pos;
	int	i;

	min = a->num;
	pos = 0;
	i = 0;
	while (a)
	{
		if (a->num < min)
		{
			min = a->num;
			pos = i;
		}
		a = a->next;
		i++;
	}
	return (pos);
}

void	ft_sort_4(t_stack **a, t_stack **b)
{
	int	pos;

	pos = ft_find_min_pos(*a);
	if (pos == 1)
		ft_rotate_ra(a);
	else if (pos == 2)
	{
		ft_rotate_ra(a);
		ft_rotate_ra(a);
	}
	else if (pos == 3)
		ft_reverse_rotate_rra(a);
	ft_push_pb(a, b);
	ft_sort_3(a);
	ft_push_pa(a, b);
}

void	ft_sort_5(t_stack **a, t_stack **b)
{
	int	pos;

	pos = ft_find_min_pos(*a);
	while (pos != 0)
	{
		if (pos <= 2)
			ft_rotate_ra(a);
		else
			ft_reverse_rotate_rra(a);
		pos = ft_find_min_pos(*a);
	}
	ft_push_pb(a, b);
	ft_sort_4(a, b);
	ft_push_pa(a, b);
}
