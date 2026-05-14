/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roda-fon <roda-fon@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 09:59:30 by roda-fon          #+#    #+#             */
/*   Updated: 2026/02/18 21:51:58 by roda-fon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
static	int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}
static	int	ft_total_len(int size, char **strs, char *sep)
{
	int	total;
	int	i;

	total = 0;
	i = 0;
	while (i < size)
	{
		total = total + ft_strlen(strs[i]);
		i++;
	}
	if (size > 0)
		total = total + ft_strlen(sep) * (size - 1);
	return (total);
}
static	void	ft_strcpy_at(char *dest, char *src, int *k)
{
	int	i;

	i = 0;
	while (src[i])
	{
		dest[*k] = src[i];
		(*k)++;
		i++;
	}
}
char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*result;
	int		k;
	int		i;

	if (size == 0)
	{
		result = malloc(1);
		if (result)
			result[0] = '\0';
		return (result);
	}
	result = malloc(sizeof(char) * (ft_total_len(size, strs, sep) + 1));
	if (!result)
		return (NULL);
	k = 0;
	i = 0;
	while (i < size)
	{
		ft_strcpy_at(result, strs[i], &k);
		if (i < size - 1)
			ft_strcpy_at(result, sep, &k);
		i++;
	}
	result[k] = '\0';
	return (result);
}
