/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niroy <niroy@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/06 18:27:29 by niroy             #+#    #+#             */
/*   Updated: 2023/08/07 11:30:50 by niroy            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_hexadecimal(char decimal)
{
	char	*hexadecimal;

	hexadecimal = "0123456789abcdef";
	ft_putchar('\\');
	ft_putchar(hexadecimal[decimal / 16]);
	ft_putchar(hexadecimal[decimal % 16]);
}

void	ft_putstr_non_printable(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] >= 32 && str[i] < 127)
			ft_putchar(str[i]);
		else
			ft_hexadecimal(str[i]);
		i++;
	}
}

/*
int main (void)
{
	char test[]={"Coucou\ntu vas bien ?"};
	ft_putstr_non_printable(test);
}*/
