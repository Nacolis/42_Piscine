/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_reverse_alphabet.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niroy <niroy@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/02 14:40:23 by niroy             #+#    #+#             */
/*   Updated: 2023/08/03 10:20:59 by niroy            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_reverse_alphabet(void)
{
	int	compteur;

	compteur = 122;
	while (compteur >= 97)
	{
		write(1, &compteur, 1);
		compteur--;
	}
}

/* int main(){
	ft_print_reverse_alphabet();
}
*/