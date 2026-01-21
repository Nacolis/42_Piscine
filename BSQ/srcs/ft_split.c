/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niroy <niroy@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/23 23:34:27 by niroy             #+#    #+#             */
/*   Updated: 2023/08/23 23:34:27 by niroy            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <unistd.h>

int	ft_strlen(char *src)
{
	int	i;

	i = 0;
	while (src[i])
	{
		i++;
	}
	return (i);
}

char	*ft_strdup(char *src, int size, int k)
{
	int		i;
	char	*dest;

	i = 0;
	dest = malloc(sizeof(char) * size + 1);
	if (!dest)
	{
		return (0);
	}
	while (src[i] && i < size)
	{
		dest[i] = src[k];
		i++;
		k++;
	}
	dest[i] = '\0';
	return (dest);
}

int	ft_check_charset(char c, char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (c == str[i])
		{
			return (1);
		}
		i++;
	}
	return (0);
}

int	count_words(char *str, char *charset)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (str[i])
	{
		if (str[i] && !ft_check_charset(str[i], charset))
		{
			count++;
			i++;
			while (str[i] && !ft_check_charset(str[i], charset))
			{
				i++;
			}
		}
		else
			i++;
	}
	return (count);
}

char	**ft_split(char *str, char *charset)
{
	int		i;
	int		j;
	int		k;
	char	**new;

	i = 0;
	new = malloc(sizeof(char *) * (count_words(str, charset) + 1));
	if (!new)
		return (0);
	j = 0;
	while (str[i])
	{
		if (str[i] && !ft_check_charset(str[i], charset))
		{
			k = i;
			while (str[i] && !ft_check_charset(str[i], charset))
				i++;
			new[j++] = ft_strdup(str, (i - k), k);
		}
		else
			i++;
	}
	return (new);
}

/* int                main(void)
{
    char    **tab;
    unsigned int    i;

    i = 0;
    tab = ft_split("      split       this for   me  !", " ");
    if (!tab[0])
        ft_putendl_fd("ok\n", 1);
    while (tab[i] != NULL)
    {
        ft_putendl_fd(tab[i], 1);
        i++;
    }
} */