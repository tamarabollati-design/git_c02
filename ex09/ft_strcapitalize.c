/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbollati <tbollati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/14 14:43:27 by tbollati          #+#    #+#             */
/*   Updated: 2025/08/14 17:24:25 by tbollati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>

char	*ft_strcapitalize(char *str)
{
	int	i;
	int	word;

	i = 0;
	word = 1;
	while (str[i] != '\0')
	{
		if ((str[i] >= '0' && str[i] <= '9')
			|| (str[i] >= 'a' && str[i] <= 'z')
			|| (str[i] >= 'A' && str[i] <= 'Z'))
		{
			if (word && (str[i] >= 'a' && str[i] <= 'z'))
				str[i] -= 32;
			else if (! word && (str[i] >= 'A' && str[i] <= 'Z'))
				str[i] += 32;
			word = 0;
		}
		else
		{
			word = 1;
		}
		i++;
	}
	return (str);
}

// int	main(void)
// {
// 	char	test1 []= "hi, how are you? 42 words forty two; fifty+and+one";
//	
// 	ft_strcapitalize(test1);
//
// 	printf("Test 1: %s\n", (test1));
// 	return (0);
//	
// }
