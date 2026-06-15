/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_validator.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gabde-so <gabde-so@student.42barcelona.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/03 16:49:44 by gabde-so          #+#    #+#             */
/*   Updated: 2026/03/11 11:40:52 by gabde-so         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes.h"

static int	ft_error(char **args, int argc);
static int	ft_check_isnum(char *s);
static int	ft_check_overflow(char *s);
static int	ft_check_duplicates(char **args, int n);

int	ft_input_validator(int argc, char **argv)
{
	char	**args;
	int		i;

	if (argc < 2)
		return (0);
	if (argc == 2)
		args = ft_split(argv[1], ' ');
	else
		args = argv + 1;
	if (!args || !args[0])
		return (ft_error(args, argc));
	i = 0;
	while (args[i])
	{
		if (!ft_check_isnum(args[i]) || !ft_check_overflow(args[i]))
			return (ft_error(args, argc));
		i++;
	}
	if (ft_check_duplicates(args, i))
		return (ft_error(args, argc));
	if (argc == 2)
		ft_free_split(args);
	return (1);
}

static int	ft_error(char **args, int argc)
{
	if (argc == 2)
		ft_free_split(args);
	write(2, "Error\n", 6);
	return (0);
}

static int	ft_check_isnum(char *s)
{
	int	i;

	i = 0;
	if (s[i] == '-' || s[i] == '+')
		i++;
	if (!s[i])
		return (0);
	while (s[i])
	{
		if (s[i] < '0' || s[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

static int	ft_check_overflow(char *s)
{
	long long	n;
	int			sign;
	int			i;

	i = 0;
	sign = 1;
	n = 0;
	if (s[i] == '-')
	{
		sign = -1;
		i++;
	}
	else if (s[i] == '+')
		i++;
	while (s[i])
	{
		n = n * 10 + (s[i] - '0');
		if (sign == 1 && n > 2147483647)
			return (0);
		if (sign == -1 && n > 2147483648)
			return (0);
		i++;
	}
	return (1);
}

static int	ft_check_duplicates(char **args, int n)
{
	int	i;
	int	j;

	i = 0;
	while (i < n)
	{
		j = i + 1;
		while (j < n)
		{
			if (ft_atoi(args[i]) == ft_atoi(args[j]))
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}
