/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gabde-so <gabde-so@student.42barcelona.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/23 12:59:35 by gabde-so          #+#    #+#             */
/*   Updated: 2026/03/10 23:19:10 by gabde-so         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes.h"

int	main(int argc, char **argv)
{
	int		*str_rank;
	int		*str_int;
	char	**args;
	int		n;

	if (ft_input_validator(argc, &*argv) == 0)
		return (0);
	if (argc == 2)
	{
		args = ft_split(argv[1], ' ');
		n = 0;
		while (args && args[n])
			n++;
	}
	else
	{
		args = argv + 1;
		n = argc - 1;
	}
	str_int = ft_convert_int(args, n);
	if (argc == 2)
		ft_free_split(args);
	str_rank = ft_convert_ranks(str_int, n);
	ft_sort(str_rank, n);
	return (free(str_int), 0);
}
