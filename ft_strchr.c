/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aartyush <aartyush@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/19 13:26:53 by aartyush          #+#    #+#             */
/*   Updated: 2026/08/19 13:30:17 by aartyush         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strchr(const char* str, int ch)
{
    size_t i;

    if (!str)
        return (NULL);
    i = 0;
    while (str[i])
    {
        if (str[i] == (char)ch)
            return ((char*)(str + i));
        i++;
    }
    if (str[i] == (char)ch)
        return ((char*)(str + i));
    return (NULL);
}