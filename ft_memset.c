/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aartyush <aartyush@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/19 12:21:36 by aartyush          #+#    #+#             */
/*   Updated: 2026/08/19 12:26:49 by aartyush         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void *ft_memset(void *dest, int ch, size_t count)
{
    size_t  i;

    if (!dest)
        return(NULL);
    i = 0;
    while (i < count)
    {
        *(unsigned char*)(dest + i) = (unsigned char)ch;
        i++;
    }
    return (dest);
}