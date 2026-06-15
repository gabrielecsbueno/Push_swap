/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gabde-so <gabde-so@student.42barcelona.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 17:49:10 by gabde-so          #+#    #+#             */
/*   Updated: 2026/03/11 11:26:34 by gabde-so         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes.h"

void	ft_reverse_rotate_rra(t_stack **a)
{
	t_stack	*last;
	t_stack	*second_to_last;

	if (*a == NULL || (*a)->next == NULL)
		return ;
	last = *a;
	second_to_last = *a;
	while (last->next != NULL)
	{
		second_to_last = last;
		last = last->next;
	}
	second_to_last->next = NULL;
	last->next = *a;
	*a = last;
	write(1, "rra\n", 4);
}
/*
void	ft_reverse_rotate_rrb(t_stack **b)
{
	t_stack	*last;
	t_stack	*second_to_last;

	if (*b == NULL || (*b)->next == NULL)
		return ;
	last = *b;
	second_to_last = *b;
	while (last->next != NULL)
	{
		second_to_last = last;
		last = last->next;
	}
	second_to_last->next = NULL;
	last->next = *b;
	*b = last;
}

void	ft_reverse_rotate_rrr(t_stack **a, t_stack **b)
{
	ft_reverse_rotate_rra(&*a);
	ft_reverse_rotate_rrb(&*b);
}
*/