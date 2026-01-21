/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft1.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niroy <niroy@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/23 22:47:58 by niroy             #+#    #+#             */
/*   Updated: 2023/08/23 23:29:31 by niroy            ###   ########.fr       */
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

int	*get_size(char **mat)
{
	int	col;
	int	lig;
	int	*dim;

	col = 0;
	lig = 0;
	dim = (int *)malloc(2 * sizeof(int));
	if (!dim)
		return (0);
	if (!mat[1])
	{
		write(1, "map error\n", 10);
		exit(1);
	}
	while (mat[1][col])
	{
		col++;
	}
	while (mat[lig])
		lig++;
	dim[0] = col;
	dim[1] = lig;
	return (dim);
}

char	*get_buf(char *filename)
{
	int		ouvert;
	int		lire;
	char	*buf;

	buf = malloc(sizeof(char *) * 9000000);
	if (!buf)
		return (0);
	ouvert = open(filename, O_RDONLY);
	if (ouvert < 0)
	{
		write(1, "map error\n", 10);
		exit(1);
	}
	lire = read(ouvert, buf, 72000000);
	buf[lire] = '\0';
	return (buf);
}

int	ft_strlenline(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\n')
		i++;
	return (i);
}

int	ft_printable(char str)
{
	if ((str >= 0 && str <= 31) || str == 127)
		return (0);
	return (1);
}

char	*get_ligne(char *filename)
{
	char	*tab;
	int		i;
	char	*charset;

	i = 0;
	charset = malloc(sizeof(char *) * 3);
	if (!charset)
		return (0);
	tab = get_buf(filename);
	while (tab[i] != '\n')
		i++;
	charset[0] = tab[i - 1];
	charset[1] = tab[i - 2];
	charset[2] = tab[i - 3];
	if ((charset[0] == charset[1] || charset[0] == charset[2]
			|| charset[1] == charset[2]) && (!(ft_printable(charset[0])
				&& ft_printable(charset[1]) && ft_printable(charset[2]))))
	{
		write(1, "map error\n", 10);
		exit(1);
	}
	return (charset);
}
