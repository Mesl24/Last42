/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meslim <meslim@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/14 00:18:36 by meslim            #+#    #+#             */
/*   Updated: 2026/07/14 00:24:07 by meslim           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int ft_strncmp(char *s1, char *s2, unsigned int n)
{
    unsigned int i;

    i = 0;
    while (s1[i] == s2[i] && i < n && s1[i])
        i++;
    if (i == n)
        return (0);
    else
        return (s1[i] - s2[i]);
}

// #include <stdio.h>
// int main(void)
// {
//     char    *s1 = "Hoo";
//     char    *s2 = "Booo";
//     unsigned int n = 2;
//     printf("%d", ft_strncmp(s1,s2,n));
// }