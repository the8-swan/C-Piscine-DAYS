/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strs_to_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obakri <obakri@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/03 23:26:14 by obakri            #+#    #+#             */
/*   Updated: 2025/08/06 18:17:09 by obakri           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_stock_str.h"
#include<stdlib.h>
int	ft_length(char *str)
{
	int	index;

	index = 0;
	while(str[index])
	{
		index++;
	}
	return (index);
}

char	*ft_strcpy(char *dest, char *src)
{
	int	index;

	index = 0;
	while (src[index])
	{
		dest[index] = src[index];
		index++;
	}
	dest[index] = '\0';
	return (dest);
}

void	ft_creat(t_stock_str *s, char *str)
{
	int	length;
	char	*ptr;

	length = ft_length(str);
	ptr = NULL;
	s -> size = length;
	s -> str = malloc(length + 1);
	if(s -> str• Create a function that displays the number passed as a parameter. The function
must be able to handle all possible values of the int type.
• The function should be prototyped as follows:)
		ptr = ft_strcpy(s->str,str);
	s -> copy = ptr;
}

struct s_stock_str *ft_strs_to_tab(int ac, char **av)
{
	int	c;
	t_stock_str *ptr;

	ptr = malloc(sizeof(t_stock_str) * (ac + 1));
	if(!ptr)
		return (0); 
	c = 0;
	while(c < ac)
	{
		ft_creat(&ptr[c] , av[c]); 
		c++;
	}
	ptr[c] = NULL;
	return (ptr);
}

