/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_parser.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gabde-so <gabde-so@student.42barcelona.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 12:23:06 by gabde-so          #+#    #+#             */
/*   Updated: 2026/03/11 00:47:53 by gabde-so         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes.h"

static void	push(t_stack **stack, int value);

void	ft_input_stack(t_stack **a, int *str_int, int size)
{
	int	i;

	i = size - 1;
	while (i >= 0)
	{
		push(&*a, str_int[i]);
		i--;
	}
}

static void	push(t_stack **stack, int value)
{
	t_stack	*new;

	new = malloc(sizeof(t_stack));
	if (!new)
		return ;
	new->num = value;
	new->next = *stack;
	*stack = new;
}
