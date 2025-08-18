/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbollati <tbollati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/14 12:15:00 by tbollati          #+#    #+#             */
/*   Updated: 2025/08/18 16:11:54 by tbollati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_str_is_uppercase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] >= 'A' && str[i] <= 'Z')
			i++;
		else
			return (0);
	}
	return (1);
}

// int	main(void)
// {
// 	char	*test1 = "HOLAMUNDO";
// 	char	*test2 = "HOLA123";
// 	char	*test3 = "HOLAALSDLSDLSADLSDLSADLSALDLSLD";
// 	char	*test4 = "  546546             ";
//
// 	printf("Test 1: %d\n", ft_str_is_uppercase(test1));
// 	printf("Test 2: %d\n", ft_str_is_uppercase(test2));
// 	printf("Test 3: %d\n", ft_str_is_uppercase(test3));
// 	printf("Test 4: %d\n", ft_str_is_uppercase(test4));
//
// 	return (0);
// }