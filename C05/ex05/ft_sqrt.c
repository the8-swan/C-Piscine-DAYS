/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obakri <obakri@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/29 02:44:06 by obakri            #+#    #+#             */
/*   Updated: 2025/07/29 08:39:23 by obakri           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
int	sqrt_checker(int nb, int i)
{
	if (i <= nb && i * i == nb)
		return (i);
	if (i > nb)
		return (0);
	return (sqrt_checker(nb, i + 1));
}

int	ft_sqrt(int nb)
{
	return (sqrt_checker(nb, 0));
}
