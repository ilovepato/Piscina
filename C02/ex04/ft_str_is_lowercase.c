/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_lowercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: laura-sa <laura-sa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 11:05:45 by laura-sa          #+#    #+#             */
/*   Updated: 2026/12/01 11:27:58 by laura-sa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_str_is_lowercase(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (!((str[i] >= 'a' && str[i] <= 'z')))
			return (0);
		i++;
	}
	return (1);
}
/* 
int main(void)
{
	char str1[] = "holaaa";
	char str2[] = "HOLAAA";
	
	printf("%i\n",ft_str_is_lowercase(str1));
	printf("%i\n",ft_str_is_lowercase(str2));
	return(0);
} */