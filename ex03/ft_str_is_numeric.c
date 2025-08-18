/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbollati <tbollati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/13 16:39:37 by tbollati          #+#    #+#             */
/*   Updated: 2025/08/14 12:03:50 by tbollati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_str_is_numeric(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] >= '0' && str[i] <= '9')
			i++;
		else
			return (0);
	}
	return (1);
}

// int	main(void)
// {
// 	char	*test1 = "34884524095";
// 	char	*test2 = "1234";
// 	char	*test3 = "hjkhjkj";
// 	char	*test4 = "  12323  hjhgjhg           ";
//
// 	printf("Test 1: %d\n", ft_str_is_numeric(test1));
// 	printf("Test 2: %d\n", ft_str_is_numeric(test2));
// 	printf("Test 3: %d\n", ft_str_is_numeric(test3));
// 	printf("Test 4: %d\n", ft_str_is_numeric(test4));
//	
// 	return (0);
// }
