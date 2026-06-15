/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gabde-so <gabde-so@student.42barcelona.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 17:46:42 by gabde-so          #+#    #+#             */
/*   Updated: 2026/03/11 11:25:52 by gabde-so         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes.h"

void	ft_swap_sa(t_stack **a)
{
	t_stack	*temp1;
	t_stack	*temp2;
	t_stack	*temp3;

	if (*a == NULL || (*a)->next == NULL)
		return ;
	temp1 = *a;
	temp2 = (*a)->next;
	temp3 = temp2->next;
	temp2->next = temp1;
	(*a)->next = temp3;
	*a = temp2;
	write(1, "sa\n", 3);
}
/*
void	ft_swap_sb(t_stack **b)
{
	t_stack	*temp1;
	t_stack	*temp2;
	t_stack	*temp3;

	if (*b == NULL || (*b)->next == NULL)
		return ;
	temp1 = *b;
	temp2 = (*b)->next;
	temp3 = temp2->next;
	temp2->next = temp1;
	(*b)->next = temp3;
	*b = temp2;
}

void	ft_swap_ss(t_stack **a, t_stack **b)
{
	ft_swap_sa(&*a);
	ft_swap_sa(&*b);
}
*/