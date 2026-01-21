/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_alphabet.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niroy <niroy@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/02 14:21:15 by niroy             #+#    #+#             */
/*   Updated: 2023/08/03 10:19:57 by niroy            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_alphabet(void)
{
	int	compteur;

	compteur = 97;
	while (compteur < 123)
	{
		write(1, &compteur, 1);
		compteur++;
	}
}

/* int main(){
	ft_print_alphabet();
}
*/