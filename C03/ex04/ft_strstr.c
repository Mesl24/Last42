/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meslim <meslim@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/14 00:37:27 by meslim            #+#    #+#             */
/*   Updated: 2026/07/20 13:52:48 by meslim           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char    *ft_strstr(char *str, char  *to_find)
{
    int i;
    int j;

    i = 0;
    
    if (to_find[0] == '\0')
        return (str);
    while (str[i] != '\0')
    {   
        j = 0;
        while (to_find[j] == str[i + j] && to_find[j] != '\0')
            j++;
        if (to_find[j] == '\0')
            return(&str[i]);
        i++;
    }
    return(0);
}

// #include <stdio.h>
// int main(void)
// {
//     char    *str = "Hello";
//     char    *to_find = "llo";
//     printf("%s", ft_strstr(str,to_find));
// }