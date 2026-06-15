/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   convert_num.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gabde-so <gabde-so@student.42barcelona.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/03 13:04:44 by gabde-so          #+#    #+#             */
/*   Updated: 2026/03/11 00:46:28 by gabde-so         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes.h"

int	*ft_convert_ranks(int *num, int size)
{
	int	*ranks;
	int	i;
	int	cont;
	int	i_min;

	ranks = malloc(size * sizeof(int));
	if (!ranks)
		return (NULL);
	i = 0;
	while (i < size)
		ranks[i++] = -1;
	cont = 0;
	while (cont < size)
	{
		i = 0;
		i_min = -1;
		while (i < size)
		{
			if (ranks[i] == -1 && (i_min == -1 || num[i] < num[i_min]))
				i_min = i;
			i++;
		}
		ranks[i_min] = cont++;
	}
	return (ranks);
}

int	*ft_convert_int(char **argv, int size)
{
	int		*new_str;
	int		i;

	new_str = malloc(size * sizeof(int));
	if (!new_str)
		return (NULL);
	i = 0;
	while (i < size)
	{
		new_str[i] = ft_atoi(argv[i]);
		i++;
	}
	return (new_str);
}
