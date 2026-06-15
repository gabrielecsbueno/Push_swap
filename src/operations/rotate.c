/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gabde-so <gabde-so@student.42barcelona.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 17:51:02 by gabde-so          #+#    #+#             */
/*   Updated: 2026/03/11 11:26:56 by gabde-so         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes.h"

void	ft_rotate_ra(t_stack **a)
{
	t_stack	*last;
	t_stack	*topo;

	if (*a == NULL || (*a)->next == NULL)
		return ;
	last = *a;
	topo = *a;
	*a = (*a)->next;
	while (last->next != NULL)
		last = last->next;
	topo->next = NULL;
	last->next = topo;
	write(1, "ra\n", 3);
}
/*
void	ft_rotate_rb(t_stack **b)
{
	t_stack	*last;
	t_stack	*topo;

	if (*b == NULL || (*b)->next == NULL)
		return ;
	last = *b;
	topo = *b;
	*b = (*b)->next;
	while (last->next != NULL)
		last = last->next;
	topo->next = NULL;
	last->next = topo;
}

void	ft_rotate_rr(t_stack **a, t_stack **b)
{
	ft_rotate_ra(&*a);
	ft_rotate_rb(&*b);
}
*/