/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aartyush <aartyush@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/20 11:35:13 by aartyush          #+#    #+#             */
/*   Updated: 2026/08/21 14:50:33 by aartyush         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*ft_join_free(char *s1, char *s2)
{
	char	*res;

	if (!s1 || !s2)
	{
		free(s1);
		free(s2);
		return (NULL);
	}
	res = ft_strjoin(s1, s2);
	free(s1);
	free(s2);
	return (res);
}

char	*ft_itoa(int n)
{
	char	*arr;

	if (n == -2147483648)
	{
		return (ft_strdup("-2147483648"));
	}
	if (n < 0)
	{
		return (ft_join_free(ft_strdup("-"), ft_itoa(-n)));
	}
	if (n >= 10)
		return (ft_join_free(ft_itoa(n / 10), ft_itoa(n % 10)));
	arr = (char *)malloc(2 * sizeof (char));
	if (!arr)
		return (NULL);
	arr[0] = n + '0';
	arr[1] = '\0';
	return (arr);
}
