/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: laura-sa <laura-sa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 16:57:02 by laura-sa          #+#    #+#             */
/*   Updated: 2026/12/01 17:27:20 by laura-sa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_str_is_numeric(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (!((str[i] >= '0' && str[i] <= '9')))
			return (0);
		i++;
	}
	return (1);
}
/* 
int main(void)
{
	char str1[] = "90";
	char str2[] = "h0i";
	
	printf("%i\n",ft_str_is_numeric(str1));
	printf("%i\n",ft_str_is_numeric(str2));
	return(0);
} */