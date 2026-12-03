/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_numbers.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: laura-sa <laura-sa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 16:16:05 by laura-sa          #+#    #+#             */
/*   Updated: 2026/11/24 11:06:09 by laura-sa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_numbers(void)

{
	int	number;

	number = '0';
	while (number <= '9')
	{
		write(1, &number, 1);
		number = number + 1;
	}
}

int	main(void)
{
	ft_print_numbers();
	return (0);
}
