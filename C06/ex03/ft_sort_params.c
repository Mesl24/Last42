/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meslim <meslim@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/25 00:13:47 by meslim            #+#    #+#             */
/*   Updated: 2026/07/25 00:55:55 by meslim           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int ft_strcmp(char *s1, char *s2)
{
    int i;

    i = 0;
    while (s1[i] == s2[i] && s1[i])
        i++;
    return (s1[i] - s2[i]);
}

void     ft_sort_params(int    argc, char  **argv)
{
    int i;
    int j;
    char    *swap;

    i = 1;

    while (i < argc - 1)
    {
        j = i + 1;
        while (j < argc)
        {
            if (ft_strcmp(argv[i], argv[j]) > 0)
            {
                swap = argv[i];
                argv[i] = argv[j];
                argv[j] = swap;
            }
            j++;
        }
        i++;
    }
}

int main(int    argc, char  **argv)
{
    int i;
    int j;
    
    i = 1;
    ft_sort_params(argc, argv);
    while (i < argc)
    {
        j = 0;
        while (argv[i][j] != '\0')
        {
            write(1, &argv[i][j], 1);
            j++;
        }
        write(1, "\n", 1);
        i++;
    }
    return (0);
}
