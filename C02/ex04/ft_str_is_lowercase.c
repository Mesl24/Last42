/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_lowercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meslim <meslim@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/13 00:04:26 by meslim            #+#    #+#             */
/*   Updated: 2026/07/13 00:07:17 by meslim           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int ft_str_is_lowercase(char    *str)
{
    int i;

    i = 0;
    while (str[i] != '\0')
    {
        if(str[i] >= 97 && str[i] <= 122)
            i++;
        else
            return(0);
    }
    return(1);
}

// #include <stdio.h>
// int main(void)
// {
//     char    *str = "hihabibi";
//     printf("%d", ft_str_is_lowercase(str));
// }