/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obakri <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/19 14:12:49 by obakri            #+#    #+#             */
/*   Updated: 2025/07/19 23:25:25 by obakri           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
void	ft_rev_int_tab(int *tab, int size)
{
	int	index;
	int	val;

	index = 0;
	while (index < size / 2)
	{
		val = tab[index];
		tab[index] = tab[size -1 - index];
		tab[size -1 - index] = val;
		index++;
	}
}
