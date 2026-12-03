/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: laura-sa <laura-sa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 17:23:42 by laura-sa          #+#    #+#             */
/*   Updated: 2026/11/26 18:14:36 by laura-sa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* #include <stdio.h> */

void	ft_swap(int *a, int *b);

void	ft_swap(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}

/* int main(void)
{
	int a;
	int b;
	
	a = 1;
	b = 2;
	
	printf("a = %i b = %i \n", a, b);
	ft_swap(&a,&b);
	printf("a = %i b = %i", a, b);
	return(0);
} */
