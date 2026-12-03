/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: laura-sa <laura-sa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 20:34:01 by laura-sa          #+#    #+#             */
/*   Updated: 2026/11/26 18:13:47 by laura-sa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

void	ft_ultimate_div_mod(int *a, int *b);

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	temp;

	temp = *a / *b;
	*b = *a % *b;
	*a = temp;
}
/* int main(void)
{
	int a;
	int b;
	
	a = 17;
	b = 5;
	
	ft_ultimate_div_mod(&a, &b);
	printf("div is %i\n", a);
	printf("mod is %i", b);
	return(0);
} */