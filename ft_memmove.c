/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aartyush <aartyush@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/19 12:37:38 by aartyush          #+#    #+#             */
/*   Updated: 2026/08/19 16:38:33 by aartyush         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void *ft_memmove(void* dest, const void* src, size_t count)
{
    unsigned char       *d;
    const unsigned char *s;

    if (!dest && !src)
        return (NULL);
    d = (unsigned char*)dest;
    s = (const unsigned char*)src;
    if (d > s)
    {
        while (count > 0)
        {
            count--;
            d[count] = s[count];
        }
    }
    else
    {
        ft_memcpy(dest, src, count);
    }
    return (dest);
}