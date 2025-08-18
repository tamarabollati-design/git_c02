/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_lowercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbollati <tbollati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/14 11:47:18 by tbollati          #+#    #+#             */
/*   Updated: 2025/08/14 12:12:13 by tbollati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_str_is_lowercase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] >= 'a' && str[i] <= 'z')
			i++;
		else
			return (0);
	}
	return (1);
}

// int	main(void)
// {
// 	char	*test1 = "holatamara";
// 	char	*test2 = "Hola123";
// 	char	*test3 = "hollallalalalaal";
// 	char	*test4 = "  546546             ";
//
// 	printf("Test 1: %d\n", ft_str_is_lowercase(test1));
// 	printf("Test 2: %d\n", ft_str_is_lowercase(test2));
// 	printf("Test 3: %d\n", ft_str_is_lowercase(test3));
// 	printf("Test 4: %d\n", ft_str_is_lowercase(test4));
//
// 	return (0);
// }
