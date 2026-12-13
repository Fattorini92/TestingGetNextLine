/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gfattori <gfattori@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 16:17:05 by gfattori          #+#    #+#             */
/*   Updated: 2026/12/06 16:17:07 by gfattori         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int main(int argc, const char **argv)
{
    int fd;
    char *line;
    int i;
    
    fd = open(argv[1], O_RDONLY);
    if(fd < 0)
    {
        return(1);
    }
    i = 0;
    line = get_next_line(fd);
    while (i < 7)
    {
        printf("this is line %d = %s", i + 1 , line);
        line = get_next_line(fd);
        i++;
    }
    printf("hay %d argumentos\n", argc);
    free(line);
    close(fd);
    return(0);
}
