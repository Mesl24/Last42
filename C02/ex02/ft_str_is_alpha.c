/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meslim <meslim@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/12 23:49:15 by meslim            #+#    #+#             */
/*   Updated: 2026/07/12 23:58:55 by meslim           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int ft_str_is_alpha(char    *str)
{
    int i;

    i = 0;
    while (str[i] != '\0')
    {
        if ((str[i] >= 'a' && str[i] <= 'z')
            ||(str[i] >= 'A' && str[i] <= 'Z'))
            i++;
        else
            return(0);
    }
    return(1);
}

// #include <stdio.h>
// int main(void)
// {
//     char    *str = "HelloWOrld";
//     printf("%d", ft_str_is_alpha(str));
// }