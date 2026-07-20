/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meslim <meslim@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/20 13:53:17 by meslim            #+#    #+#             */
/*   Updated: 2026/07/20 14:37:39 by meslim           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int ft_strlen (char  *str)
{
    int i;

    i = 0;
    while (str[i] != '\0')
        i++;
    return (i);
}

unsigned int ft_strlcat(char    *dest, char *src, unsigned int size)
{
    int i;
    int j;
    int dest_len;

    i = 0;
    j = ft_strlen(dest);
    dest_len = j;
    if (size <= dest_len)
        return (dest_len + ft_strlen(src));
    while (src[i] != '\0' && j < size - 1)
    {
        dest[j] = src[i];
        j++;
        i++;
    }
    dest[j] = '\0';
    return (dest_len + ft_strlen(src));
}

// #include <stdio.h>
// int main(void)
// {
//     char    dest[7] = "Hello";
//     char    *src = "World";
//     unsigned int size = 8;
//     printf("%d", ft_strlcat(dest,src,size));
// }