/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_show_tab.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obakri <obakri@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/06 02:44:54 by obakri            #+#    #+#             */
/*   Updated: 2025/08/06 17:17:51 by obakri           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include<unistd.h>



void	ft_putstr(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		write(1,&str[i],1);
		i++;
	}
}




void ft_show_tab(struct s_stock_str *par)
{
	while(*par){
		ft_putstr(par.str);
		ft_putnbr(par.size);
		ft_putstr(par.copy);
		par++;

	}
}
