/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gabde-so <gabde-so@student.42barcelona.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 10:29:42 by gabde-so          #+#    #+#             */
/*   Updated: 2026/03/11 01:41:26 by gabde-so         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes.h"

static int	ft_contword(char const *s, char c);
static void	*ft_freealoc(int j, char **dest);
static char	*ft_strndup(const char *s, int n);
static char	**ft_destcpy(char const *s, char c, char **dest);

char	**ft_split(char const *s, char c)
{
	char	**dest;

	if (!s)
		return (NULL);
	dest = (char **) malloc (sizeof(char *) * (ft_contword(s, c) + 1));
	if (!dest)
		return (NULL);
	return (ft_destcpy(s, c, dest));
}

static int	ft_contword(char const *s, char c)
{
	int	i;
	int	cont;

	i = 0;
	cont = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i])
		{
			cont++;
			while (s[i] && s[i] != c)
				i++;
		}
	}
	return (cont);
}

static void	*ft_freealoc(int j, char **dest)
{
	while (j >= 0)
		free(dest[j--]);
	free(dest);
	return (NULL);
}

static char	*ft_strndup(const char *s, int n)
{
	char	*dup;
	int		i;

	dup = malloc((n + 1) * sizeof(char));
	if (!dup)
		return (NULL);
	i = 0;
	while (i < n)
	{
		dup[i] = s[i];
		i++;
	}
	dup[n] = '\0';
	return (dup);
}

static char	**ft_destcpy(char const *s, char c, char **dest)
{
	int	j;
	int	i;
	int	start;

	j = 0;
	i = 0;
	while (s[i])
	{
		start = i;
		while (s[i] && s[i] != c)
			i++;
		if (i != start)
		{
			dest[j] = ft_strndup(s + start, i - start);
			if (dest[j] == NULL)
				return (ft_freealoc(j, dest));
			j++;
		}
		if (s[i])
			i++;
	}
	dest[j] = NULL;
	return (dest);
}
