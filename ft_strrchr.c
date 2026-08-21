/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aartyush <aartyush@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/19 13:55:06 by aartyush          #+#    #+#             */
/*   Updated: 2026/08/19 17:07:24 by aartyush         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strrchr(const char* str, int ch)
{
    size_t i;

    i = ft_strlen(str);
    while (i > 0)
    {
        if (str[i] == (char)ch)
            return ((char*)(str + i));
        i--;
    }
    if (str[0] == (char)ch)
        return ((char*)(str - i));
    return (NULL);
}