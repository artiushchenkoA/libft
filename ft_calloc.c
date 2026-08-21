/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aartyush <aartyush@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/19 15:13:32 by aartyush          #+#    #+#             */
/*   Updated: 2026/08/19 17:17:23 by aartyush         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void *ft_calloc(size_t num, size_t size)
{
    void    *arr;

    if (num != 0 && size > (65535 / num))
        return (NULL);
    arr = (void*)malloc(num * size);
    if (!arr)
        return (NULL);
    ft_bzero(arr, num * size);
    return (arr);
}