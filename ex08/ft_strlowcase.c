/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlowcase.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbollati <tbollati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/14 14:10:19 by tbollati          #+#    #+#             */
/*   Updated: 2025/08/14 17:37:10 by tbollati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

char	*ft_strlowcase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] >= 'A' && str[i] <= 'Z')
			str[i] += 32;
		i++;
	}
	return (str);
}

// int	main(void)
// {
// 	char	test1 []= "HOLAMUNDO";
// 	char	test2 []= "MUNDO";
// 	char	test3 []= "TAMARA";
// 	char	test4 []= "BIENVENIDOS";
//
// 	ft_strlowcase(test1);
// 	ft_strlowcase(test2);
// 	ft_strlowcase(test3);
// 	ft_strlowcase(test4);
//
// 	printf("Test 1: %s\n", (test1));
// 	printf("Test 2: %s\n", (test2));
// 	printf("Test 3: %s\n", (test3));
// 	printf("Test 4: %s\n", (test4));
//
// }