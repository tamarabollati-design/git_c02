/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbollati <tbollati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/13 13:57:17 by tbollati          #+#    #+#             */
/*   Updated: 2025/08/13 17:14:44 by tbollati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>

int	ft_str_is_alpha(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if ((str[i] >= 'a' && str[i] <= 'z')
			|| (str[i] >= 'A' && str[i] <= 'Z'))
		{
			i++;
		}
		else
		{
			return (0);
		}
	}
	return (1);
}

// int	main(void)
// {
// 	char	*test1 = "HolaTamara";
// 	char	*test2 = "Hola123";
// 	char	*test3 = " ";
// 	char	*test4 = "               ";
//
// 	printf("Test 1: %d\n", ft_str_is_alpha(test1));
// 	printf("Test 2: %d\n", ft_str_is_alpha(test2));
// 	printf("Test 3: %d\n", ft_str_is_alpha(test3));
// 	printf("Test 4: %d\n", ft_str_is_alpha(test4));
//	
// 	return (0);
// }
