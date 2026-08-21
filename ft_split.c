/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aartyush <aartyush@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/20 09:59:05 by aartyush          #+#    #+#             */
/*   Updated: 2026/08/21 15:20:07 by aartyush         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_count_words(const char *s, char c)
{
	size_t	i;
	size_t	size;

	i = 0;
	size = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i])
			size++;
		while (s[i] && s[i] != c)
			i++;
	}
	return (size);
}

static void	*ft_free_all(char **arr, size_t size)
{
	while (size > 0)
	{
		free(arr[size]);
		size--;
	}
	free(arr);
	return (NULL);
}

static char	*ft_strdup_n(const char *s, size_t n)
{
	char	*str;

	str = (char *)malloc((n + 1) * sizeof (char));
	if (!str)
		return (NULL);
	ft_strlcpy(str, s, n + 1);
	str[n] = '\0';
	return (str);
}

static char	**ft_init_vars(size_t *i, size_t *k, const char *s, char c)
{
	*i = 0;
	*k = 0;
	return ((char **)malloc((ft_count_words(s, c) + 1) * sizeof(char *)));
}

char	**ft_split(char const *s, char c)
{
	size_t	i;
	size_t	j;
	size_t	k;
	char	**arr;

	arr = ft_init_vars(&i, &k, s, c);
	if (!arr)
		return (NULL);
	while (s[i])
	{
		while (s[i] == c)
			i++;
		j = i;
		while (s[i] && s[i] != c)
			i++;
		if (i > j)
		{
			arr[k] = ft_strdup_n(s + j, i - j);
			if (!arr[k])
				return (ft_free_all(arr, k));
			k++;
		}
	}
	arr[k] = NULL;
	return (arr);
}
