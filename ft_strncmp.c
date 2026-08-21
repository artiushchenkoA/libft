/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aartyush <aartyush@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/19 14:07:45 by aartyush          #+#    #+#             */
/*   Updated: 2026/08/19 16:58:29 by aartyush         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int ft_strncmp(const char* lhs, const char* rhs, size_t count)
{
	size_t i;

	i = 0;
	while ((lhs[i] || rhs[i]) && i < count)
	{
		if ((unsigned char)lhs[i] != (unsigned char)rhs[i])
			return((unsigned char)lhs[i] - (unsigned char)rhs[i]);
		i++;
	}
	return (0);
}