/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: laura-sa <laura-sa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 12:38:05 by laura-sa          #+#    #+#             */
/*   Updated: 2026/12/01 13:06:25 by laura-sa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_str_is_printable(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (!((str[i] >= 32 && str[i] <= 126)))
			return (0);
		i++;
	}
	return (1);
}
/* 
int main(void)
{
	char str1[] = "H0la!!@#$%123-=+*-+";
	char str2[] = "Adios\r";

	printf("%i\n", ft_str_is_printable(str1));
	printf("%i\n", ft_str_is_printable(str2));
	return(0);
} */