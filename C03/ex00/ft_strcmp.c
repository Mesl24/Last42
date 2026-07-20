/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meslim <meslim@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/13 23:48:11 by meslim            #+#    #+#             */
/*   Updated: 2026/07/14 00:17:51 by meslim           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int ft_strcmp(char  *s1, char *s2)
{
    int i;

    i = 0;
    while (s1[i] == s2[i] && s1[i])
        i++;
    return (s1[i] - s2[i]);
}

// #include <stdio.h>
// int main(void)
// {
//     char    s1[] = "hello world";
//     char    s2[] = "dsds";
//     printf("%d", ft_strcmp(s1,s2));
// }