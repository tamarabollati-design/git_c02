/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbollati <tbollati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/14 12:28:10 by tbollati          #+#    #+#             */
/*   Updated: 2025/08/18 16:29:34 by tbollati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_str_is_printable(char *str)
{
	unsigned int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] < 32 || str[i] > 126)
			return (0);
		i++;
	}
	return (1);
}

// int	main(void)
// {
// 	printf("Test 1: %d\n", ft_str_is_printable("hello World"));
// 	printf("Test 2: %d\n", ft_str_is_printable("\t"));
// 	printf("Test 3: %d\n", ft_str_is_printable("dhgfhghdfkhgdfhg43238743"));
// 	printf("Test 4: %d\n", ft_str_is_printable("\n"));
// }
