/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meslim <meslim@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/14 00:31:21 by meslim            #+#    #+#             */
/*   Updated: 2026/07/14 00:37:03 by meslim           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char    *ft_strncat(char    *dest, char *src, unsigned int nb)
{
    unsigned int i;
    unsigned int j;

    i = 0;
    j = 0;
    while (dest[i] != '\0')
        i++;
    while (src[j] != '\0' && j < nb)
    {
        dest[i] = src[i];
        j++;
        i++;
    }
    dest[i] = '\0';
    return (dest);
}

// #include <stdio.h>
// int main (void)
// {
//     char    dest[20];
//     char    *src = "HELLOOO";
//     unsigned int nb = 2;
//     printf("%s", ft_strncat(dest,src,nb));
// }