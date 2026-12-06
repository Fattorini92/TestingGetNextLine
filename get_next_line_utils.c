/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gfattori <gfattori@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 15:44:05 by gfattori          #+#    #+#             */
/*   Updated: 2026/12/06 15:44:07 by gfattori         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "get_next_line.h"

int linecounter(int fd)
{
    int counter;
    char buff[BUFFER_SIZE];


    counter = 0;
    while(read(fd, buff, BUFFER_SIZE))
        {
            counter++;
        }
    return(counter);
}

char	*jumpfinder(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
	{
		if (s[i] == '\n')
			return ((char *)(s + i));
		i++;
	}
	if ((char)c == '\0')
		return ((char *)(s + i));
	return (NULL);
}