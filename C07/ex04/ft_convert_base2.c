/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niroy <niroy@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/21 09:40:59 by niroy             #+#    #+#             */
/*   Updated: 2023/08/21 09:52:59 by niroy            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int		fl(char *str);

int	check(char *base)
{
	int	i;
	int	j;

	if (fl(base) < 2)
		return (1);
	i = 0;
	while (base[i])
	{
		if (base[i] == '+' || base[i] == '-')
			return (1);
		i++;
	}
	i = 0;
	while (base[i])
	{
		j = 0;
		while (base[j])
		{
			if (base[i] == base[j] && i != j)
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

int	iter(int nb, int power)
{
	int	i;
	int	nt;

	i = 1;
	nt = nb;
	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	while (i < power)
	{
		nt = nt * nb;
		i++;
	}
	return (nt);
}

int	convert_to_base10(char *nbr, char *base_from, int *i, int sign)
{
	int	j;
	int	nt;

	j = 0;
	nt = 0;
	while (nbr[*i] != '\0')
	{
		while (nbr[*i] != base_from[j] && base_from[j] != '\0')
			j++;
		nt = nt + j * iter(fl(base_from), fl(nbr) - *i - 1);
		(*i)++;
		j = 0;
	}
	return (nt * sign);
}

void	process_num_sign(char *nbr, int *i, int *sign)
{
	while ((nbr[*i] >= 9 && nbr[*i] <= 13) || nbr[*i] == ' ')
		(*i)++;
	while (nbr[*i] == '+' || nbr[*i] == '-')
	{
		if (nbr[*i] == '-')
			*sign = *sign * -1;
		(*i)++;
	}
}

void	convert_to_base(int nbr, char *str, char *base, int *i)
{
	int	power;
	int	temp;

	power = 1;
	temp = nbr;
	while (temp >= fl(base))
	{
		power *= fl(base);
		temp /= fl(base);
	}
	while (power > 0)
	{
		str[*i] = base[nbr / power];
		(*i)++;
		nbr %= power;
		power /= fl(base);
	}
	str[*i] = '\0';
}
