/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   testniroy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niroy <niroy@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/21 17:05:01 by niroy             #+#    #+#             */
/*   Updated: 2023/08/23 23:33:14 by niroy            ###   ########.fr       */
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
int						check_ligne(char **yab);
char					**creat_matrice(char *filename);
char					**change_map(t_mapd d, int tab[3]);
void					ft_affiche(char **tab);
char					**change_map2(t_mapd d);
void					maintudo(char *filename);

void	ft_affiche(char **tab)
{
	int	i;

	i = 1;
	while (tab[i])
	{
		write(1, tab[i], ft_strlen(tab[i]));
		i++;
		write(1, "\n", 1);
	}
}

char	**change_map2(t_mapd d)
{
	int	i;
	int	j;
	int	k;

	i = 1;
	j = 0;
	k = 0;
	while (i < d.rows - 1)
	{
		while (j < d.cols - 1)
		{
			if (d.map[i][j] == d.empty)
			{
				d.map[i][j] = d.full;
				return (d.map);
			}
			j++;
		}
		j = 0;
		i++;
	}
	return (d.map);
}

void	maintudo(char *filename)
{
	char	**test;
	int		*tailletab;
	int		tab[3];
	char	*dim;
	t_mapd	d;

	test = creat_matrice(filename);
	tailletab = get_size(test);
	dim = get_ligne(filename);
	d.map = test;
	d.rows = tailletab[1] + 1;
	d.cols = tailletab[0] + 1;
	d.empty = dim[2];
	d.obstacle = dim[1];
	d.full = dim[0];
	check_ligne(test);
	biglargesquare(d, tab);
	if (tab[0] == 1)
		test = change_map2(d);
	else
		test = change_map(d, tab);
	ft_affiche(test);
}

int	main(int argc, char **argv)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		maintudo(argv[i]);
		if (i != argc - 1)
			write(1, "\n", 1);
		i++;
	}
	return (0);
}
