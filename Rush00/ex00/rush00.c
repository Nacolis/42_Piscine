/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush00.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: opdi-bia,niroy,sarbaut <marvin@42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/05 12:33:39 by opdi-bia          #+#    #+#             */
/*   Updated: 2023/08/06 16:09:10 by opdi-bia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c);

void	ft_print(int width, char first_char, char content_char, char last_char)
{
	int	column_counter;

	column_counter = 0;
	while (column_counter <= width)
	{
		if (column_counter == 1)
		{
			ft_putchar(first_char);
		}
		else if (column_counter == width)
		{
			ft_putchar(last_char);
		}
		else if (column_counter > 1)
		{
			ft_putchar(content_char);
		}
		column_counter++;
	}
	ft_putchar('\n');
}

void	rush(int x, int y)
{
	int	line_counter;

	line_counter = 0;
	while ((x >= 1 && y >= 1) && line_counter <= y)
	{
		if (line_counter == 1)
		{
			ft_print(x, 'o', '-', 'o');
		}
		else if (line_counter == y)
		{
			ft_print(x, 'o', '-', 'o');
		}
		else if (line_counter > 1)
		{
			ft_print(x, '|', ' ', '|');
		}
		line_counter++;
	}
}
