/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_radix.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gabde-so <gabde-so@student.42barcelona.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/04 10:55:58 by gabde-so          #+#    #+#             */
/*   Updated: 2026/03/11 11:25:26 by gabde-so         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes.h"

static int	ft_sort_validate(t_stack *a);
static void	ft_small_sort(t_stack **a, t_stack **b, int size);
static void	ft_large_sort(t_stack **a, t_stack **b, int size);

void	ft_sort(int *numbers, int size)
{
	t_stack	*a;
	t_stack	*b;

	a = NULL;
	b = NULL;
	if (size <= 1)
		return (free(numbers));
	ft_input_stack (&a, numbers, size);
	free(numbers);
	if (ft_sort_validate(a) == 1)
		return (ft_free_stack(&a), ft_free_stack(&b));
	if (size <= 5)
	{
		ft_small_sort(&a, &b, size);
		return (ft_free_stack(&a), ft_free_stack(&b));
	}
	else
	{
		ft_large_sort(&a, &b, size);
		return (ft_free_stack(&a), ft_free_stack(&b));
	}
}

static void	ft_small_sort(t_stack **a, t_stack **b, int size)
{
	if (size == 2)
		ft_sort_2(a);
	else if (size == 3)
		ft_sort_3(a);
	else if (size == 4)
		ft_sort_4(a, b);
	else if (size == 5)
		ft_sort_5(a, b);
}

static void	ft_large_sort(t_stack **a, t_stack **b, int size)
{
	int	i;
	int	bits;
	int	max_bits;

	max_bits = 0;
	while (((size - 1) >> max_bits) != 0)
		max_bits++;
	bits = 0;
	while (bits < max_bits)
	{
		i = 0;
		while (i < size)
		{
			if ((((*a)->num >> bits) & 1) == 0)
				ft_push_pb(a, b);
			else
				ft_rotate_ra(a);
			i++;
		}
		while (*b)
			ft_push_pa(a, b);
		bits++;
		if (ft_sort_validate(*a) == 1)
			break ;
	}
}

static int	ft_sort_validate(t_stack *a)
{
	t_stack	*tmp;

	tmp = a;
	while (tmp && tmp->next)
	{
		if (tmp->num > tmp->next->num)
			return (0);
		tmp = tmp->next;
	}
	return (1);
}
