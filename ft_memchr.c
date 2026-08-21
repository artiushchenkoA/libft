/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aartyush <aartyush@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/19 14:25:47 by aartyush          #+#    #+#             */
/*   Updated: 2026/08/19 14:30:12 by aartyush         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void *ft_memchr(const void* ptr, int ch, size_t count)
{
    size_t i;

    if (!ptr)
        return (NULL);
    i = 0;
    while (i < count)
    {
        if (*(unsigned char*)(ptr + i) == (unsigned char)ch)
            return ((void*)(ptr + i));
        i++;
    }
    return (NULL);
}