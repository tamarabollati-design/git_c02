/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strupcase.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbollati <tbollati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/14 13:04:25 by tbollati          #+#    #+#             */
/*   Updated: 2025/08/14 17:30:43 by tbollati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

char	*ft_strupcase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] >= 'a' && str[i] <= 'z')
			str[i] -= 32;
		i++;
	}
	return (str);
}

// int	main(void)
// {
// 	char	test1 []= "holamundo";
// 	char	test2 []= "mundo";
// 	char	test3 []= "tamara";
// 	char	test4 []= "bienvenidos";
//
// 	ft_strupcase(test1);
// 	ft_strupcase(test2);
// 	ft_strupcase(test3);
// 	ft_strupcase(test4);
//
// 	printf("Test 1: %s\n", (test1));
// 	printf("Test 2: %s\n", (test2));
// 	printf("Test 3: %s\n", (test3));
// 	printf("Test 4: %s\n", (test4));
//
// }
