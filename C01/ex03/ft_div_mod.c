/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: laura-sa <laura-sa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 19:25:00 by laura-sa          #+#    #+#             */
/*   Updated: 2026/11/26 18:14:15 by laura-sa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* #include <stdio.h> */

void	ft_div_mod(int a, int b, int *div, int *mod);

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
}

/* int main(void)
{
	int a;
	int b;
	int div;
	int mod;
	
	a = 17;
	b = 5;
	
	ft_div_mod(a, b, &div, &mod);
	printf("div = %i\n", div);
	printf("mod = %i", mod);
	return(0);
} */
