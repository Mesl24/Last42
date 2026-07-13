/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meslim <meslim@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/13 00:38:12 by meslim            #+#    #+#             */
/*   Updated: 2026/07/13 23:29:56 by meslim           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char    *ft_strcapitalize(char  *str)
{
    int i;
    int is_alphanumeric;

    i = 0;

    while (str[i] != '\0')
    {
        if (str[0] >= 'a' && str[i] <= 'z')
            str[0] -= 32;
        if ((str[i] >= 'a' && str[i] <= 'z') ||
            (str[i] >= 'A' && str[i] <= 'Z') ||
            (str[i] >= '0' && str[i] <= '9'))
            is_alphanumeric = 1;
        else
            is_alphanumeric = 0;
        if (is_alphanumeric == 0)
            if (str[i + 1] >= 'a' && str[i + 1] <= 'z')
                str[i + 1] -= 32;
        i++;
    }
    return (str);
}

// #include <stdio.h>
// int main(void)
// {
//     char    str[] = "hello, how are you?kk-le_baba";
//     printf("%s", ft_strcapitalize(str));
// }