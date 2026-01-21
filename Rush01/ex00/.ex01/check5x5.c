/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niroy <niroy@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/13 11:21:54 by niroy             #+#    #+#             */
/*   Updated: 2023/08/13 16:19:36 by niroy            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	gauche_droite(int parameters[20], int square[5][5])
{
	int	max;
	int	nb;
	int	i;
	int	j;

	i = 0;
	while (i < 5)
	{
		max = 0;
		nb = 0;
		j = 0;
		while (j < 5)
		{
			if (square[i][j] > max)
			{
				max = square[i][j];
				nb++;
			}
			j++;
		}
		if (nb != parameters[i])
			return (0);
		i++;
	}
	return (1);
}

int	droit_gauche(int parameters[20], int square[5][5])
{
	int	max;
	int	nb;
	int	i;
	int	j;

	i = 0;
	while (i < 5)
	{
		max = 0;
		nb = 0;
		j = 4;
		while (j >= 0)
		{
			if (square[i][j] > max)
			{
				max = square[i][j];
				nb++;
			}
			j--;
		}
		if (nb != parameters[i + 5])
			return (0);
		i++;
	}
	return (1);
}

int	haut_bas(int parameters[20], int square[5][5])
{
	int	max;
	int	nb;
	int	i;
	int	j;

	j = 0;
	while (j < 5)
	{
		max = 0;
		nb = 0;
		i = 0;
		while (i < 5)
		{
			if (square[i][j] > max)
			{
				max = square[i][j];
				nb++;
			}
			i++;
		}
		if (nb != parameters[j + 10])
			return (0);
		j++;
	}
	return (1);
}

int	bas_haut(int parameters[20], int square[5][5])
{
	int	max;
	int	nb;
	int	i;
	int	j;

	j = 0;
	while (j < 5)
	{
		max = 0;
		nb = 0;
		i = 4;
		while (i >= 0)
		{
			if (square[i][j] > max)
			{
				max = square[i][j];
				nb++;
			}
			i--;
		}
		if (nb != parameters[j + 15])
			return (0);
		j++;
	}
	return (1);
}

int	checksky(int parameters[20], int square[5][5])
{
	if (!gauche_droite(parameters, square))
		return (0);
	if (!droit_gauche(parameters, square))
		return (0);
	if (!haut_bas(parameters, square))
		return (0);
	if (!bas_haut(parameters, square))
		return (0);
	return (1);
}
