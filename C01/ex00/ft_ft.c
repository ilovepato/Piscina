/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ft.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: laura-sa <laura-sa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 15:24:54 by laura-sa          #+#    #+#             */
/*   Updated: 2026/11/26 18:15:04 by laura-sa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

void	ft_ft(int *ptr);

void	ft_ft(int *ptr)
{
	*ptr = 42;
}

/* int	main(void)
{
	int a;
	int *ptr;
	
	a = 1;
	ptr = &a;
	
	ft_ft(ptr);
	printf("address is %p \n", &a);
	printf("value is %i", a);
	return(0);
} */