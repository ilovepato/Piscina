/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush00.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: laura-sa <laura-sa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 16:23:41 by laura-sa          #+#    #+#             */
/*   Updated: 2026/11/17 13:49:58 by laura-sa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int		ft_putchar(int c);
void	rush(int x, int y);
void	print_first_row(int columns);
void	print_middle_row(int columns);
void	print_last_row(int columns);

void	rush(int x, int y)
{
	int		row;

	row = 0;
	while (row < y)
	{
		if (row == 0)
			print_first_row(x);
		else if (row == y - 1)
			print_last_row(x);
		else
			print_middle_row(x);
		ft_putchar('\n');
		row++;
	}
}

void	print_first_row(int columns)
{
	int	column;

	column = 0;
	while (column < columns)
	{
		if (column == 0)
			ft_putchar('o');
		else if (column == columns - 1)
			ft_putchar('o');
		else
			ft_putchar('-');
		column++;
	}
}

void	print_middle_row(int columns)
{
	int	column;

	column = 0;
	while (column < columns)
	{
		if (column == 0 || column == columns - 1)
			ft_putchar('|');
		else
			ft_putchar(' ');
		column++;
	}
}

void	print_last_row(int columns)
{
	int	column;

	column = 0;
	while (column < columns)
	{
		if (column == 0)
			ft_putchar('o');
		if else (column == columns - 1)
			ft_putchar('o');
		else
			ft_putchar('-');
		column++;
	}
}
