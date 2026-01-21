/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft2.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niroy <niroy@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/23 22:52:12 by niroy             #+#    #+#             */
/*   Updated: 2023/08/23 23:35:03 by niroy            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

struct					s_tupe
{
	char				**map;
	int					rows;
	int					cols;
	char				empty;
	char				obstacle;
	char				full;
};

typedef struct s_tupe	t_mapd;

char					**ft_split(char *str, char *charset);
int						ft_strlen(char *src);
int						*get_size(char **mat);
char					*get_buf(char *filename);
int						ft_strlenline(char *str);
int						ft_printable(char str);
char					*get_ligne(char *filename);
int						car(t_mapd d, int x, int y, int taille);
void					biglargesquare(t_mapd d, int tab[3]);
char					**creat_matrice(char *filename);
char					**change_map(t_mapd d, int tab[3]);
void					ft_affiche(char **tab);
char					**change_map2(t_mapd d);
void					maintudo(char *filename);

typedef struct s_tupe	t_mapd;

int	car(t_mapd d, int x, int y, int taille)
{
	int	i;
	int	j;

	i = x;
	while (i < x + taille)
	{
		j = y;
		while (j < y + taille)
		{
			if (d.map[i][j] != d.empty)
			{
				if (d.map[i][j] != d.obstacle && d.map[i][j] != d.full
					&& d.map[i][j] != '\n')
				{
					write(1, "map error\n", 10);
					exit(1);
				}
				return (0);
			}
			j++;
		}
		i++;
	}
	return (1);
}

void	biglargesquare(t_mapd d, int tab[3])
{
	int	x;
	int	y;
	int	len;

	tab[0] = 0;
	x = 1;
	while (x < d.rows - tab[0])
	{
		y = 0;
		while (y < d.cols - tab[0])
		{
			len = 1;
			while (x + len < d.rows && y + len < d.cols && car(d, x, y, len))
				len = len + 1;
			if (len > tab[0])
			{
				tab[0] = len;
				tab[1] = x;
				tab[2] = y;
			}
			y++;
		}
		x++;
	}
	tab[0] = tab[0] - 1;
}

char	**creat_matrice(char *filename)
{
	char	*l;
	char	*sep;
	char	**test;

	l = get_buf(filename);
	sep = "\n";
	test = ft_split(l, sep);
	return (test);
}

int	check_ligne(char **yab)
{
	int	i;
	int	j;
	int	c;

	i = 2;
	j = 0;
	c = ft_strlen(yab[1]);
	while (yab[i])
	{
		if (ft_strlen(yab[i]) != c)
		{
			write(1, "map error\n", 10);
			exit(1);
		}
		i++;
	}
	return (1);
}

char	**change_map(t_mapd d, int tab[3])
{
	int	i;
	int	k;
	int	cnt;
	int	cnt2;

	cnt = 0;
	i = tab[0] - 1;
	k = tab[2];
	while (cnt <= i)
	{
		cnt2 = 0;
		while (cnt2 <= i)
		{
			d.map[tab[1]][k++] = d.full;
			cnt2++;
		}
		cnt++;
		tab[1]++;
		k = tab[2];
	}
	return (d.map);
}
