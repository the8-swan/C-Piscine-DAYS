/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obakri <obakri@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/01 11:51:11 by obakri            #+#    #+#             */
/*   Updated: 2025/08/05 15:55:54 by obakri           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include<stdlib.h>

int	str_len(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	ft_strlength(int s, char **strs, char *sep)
{
	int	j;
	int	size;
	int	sep_l;

	j = 0;
	size = 0;
	if (s == 0)
		return (0);
	sep_l = str_len(sep);
	while (j < s)
	{
		size += str_len(strs[j]);
		j++;
	}
	return (size + ((j - 1) * sep_l));
}

void	ft_addsep(char *ptr, char *sep, int *i_malloc)
{
	int	i;

	i = 0;
	while (sep[i])
	{
		ptr[*i_malloc] = sep[i];
		i++;
		(*i_malloc)++;
	}
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	int		i;
	int		j;
	int		i_malloc;
	char	*ptr;

	i = 0;
	j = 0;
	i_malloc = 0;
	ptr = malloc((ft_strlength(size, strs, sep) + 1) * sizeof(char));
	if (!ptr)
		return (0);
	while (j < size)
	{
		while (strs[j][i])
			ptr[i_malloc++] = strs[j][i++];
		if (j + 1 != size)
		{
			ft_addsep(ptr, sep, &i_malloc);
		}
		i = 0 ;
		j++;
	}	
	ptr[i_malloc] = '\0';
	return (ptr);
}
