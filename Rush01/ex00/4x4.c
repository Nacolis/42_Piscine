/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   4x4.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niroy <niroy@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/13 11:14:12 by niroy             #+#    #+#             */
/*   Updated: 2023/08/13 17:10:02 by niroy            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int		checksky(int parameters[16], int square[4][4]);
int		ft_strlen(char *str);
int		gencare_recursive(int row, int col, int parameters[16],
			int square[4][4]);

void	print(int square[4][4])
{
	char	temp[1];
	int		i;
	int		j;

	i = 0;
	while (i < 4)
	{
		j = 0;
		while (j < 4)
		{
			temp[0] = square[j][i] + '0';
			write(1, temp, 1);
			if (j != 3)
				write(1, " ", 1);
			j++;
		}
		write(1, "\n", 1);
		i++;
	}
}

int	check(int row, int col, int num, int square[4][4])
{
	int	i;

	i = 0;
	while (i < 4)
	{
		if (square[row][i] == num || square[i][col] == num)
			return (0);
		i++;
	}
	return (1);
}

int	gencare(int row, int col, int parameters[16], int square[4][4])
{
	if (row > 3)
	{
		if (checksky(parameters, square))
		{
			print(square);
			return (1);
		}
		return (0);
	}
	return (gencare_recursive(row, col, parameters, square));
}

int	gencare_recursive(int row, int col, int parameters[16], int square[4][4])
{
	int	num;

	num = 1;
	while (num <= 4)
	{
		if (check(row, col, num, square))
		{
			square[row][col] = num;
			if (col == 3)
			{
				if (gencare(row + 1, 0, parameters, square))
					return (1);
			}
			else
			{
				if (gencare(row, col + 1, parameters, square))
					return (1);
			}
		}
		num++;
	}
	square[row][col] = 0;
	return (0);
}

int	main(int argc, char **argv)
{
	int	square[4][4];
	int	parameters[16];
	int	i;
	int	j;

	i = 0;
	j = 0;
	if (argc != 2 || ft_strlen(argv[1]) != 31)
	{
		write(1, "Error\n", 6);
		return (-1);
	}
	while ((argv[1][i] > '0' && argv[1][i] <= '4') || argv[1][i] == ' ')
	{
		if (argv[1][i] == ' ')
			i++;
		parameters[j] = argv[1][i] - '0';
		i++;
		j++;
	}
	if (!gencare(0, 0, parameters, square))
	{
		write(1, "Error\n", 6);
		return (-1);
	}
}
