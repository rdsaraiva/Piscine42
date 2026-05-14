/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roda-fon <roda-fon@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 10:35:56 by roda-fon          #+#    #+#             */
/*   Updated: 2026/02/02 12:13:31 by roda-fon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	char				*d;
	unsigned int		i;

	d = dest;
	i = 0;
	while (*d)
		d++;
	while (src[i] && i < nb)
	{
		d[i] = src[i];
		i++;
	}
	d[i] = '\0';
	return (dest);
}
