/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_alphabet.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: laura-sa <laura-sa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 16:24:00 by laura-sa          #+#    #+#             */
/*   Updated: 2026/11/16 15:50:51 by laura-sa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void ft_print_alphabet(void) //This is the prototype
{
	char c; // La memoria de las variables a las que accede
	c = 'a';

	while (c <= 'z') // While loop: for repetitive tasks, the program will repeatedly execute the statement inside the while until the condifion becomes false(0) / or it runs as long as the statement remains true.
	{ 
		write(1, &c, 1);
		c = c+1;
	}
	
}

int main(void)
{
	ft_print_alphabet();
	return(0);
}