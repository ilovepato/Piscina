/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: laura-sa <laura-sa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 13:17:40 by laura-sa          #+#    #+#             */
/*   Updated: 2026/12/02 12:03:06 by laura-sa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

char	*ft_strncpy(char *dest, char *src, unsigned int n)

{
	unsigned int	i;

	i = 0;
	while (i < n && src[i])
	{
		dest[i] = src[i];
		++i;
	}
	while (i < n)
	{
		dest[i] = '\0';
		++i;
	}
	return (dest);
}
/* 
int main(void)
{

	char src[] = "Function will copy a chunk of this string";
	char dest[11];
	
	ft_strncpy(dest, src, 10);
	printf("Final copied chunk: %s\n", dest);
	return(0);
}
 */