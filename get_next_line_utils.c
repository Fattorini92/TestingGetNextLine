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

int ft_letterreader(char *buff)
{
    static int textreader;
    int bufferreader;
    textreader = 0;
    bufferreader = 0;
    while(buff[bufferreader])
        {
            if(buff[bufferreader] == '\n')
                return(textreader);
            textreader++;
            bufferreader++;
        }
}