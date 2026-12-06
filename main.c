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
    int count;
    // int i;
    char buf[BUFFER_SIZE];
    
    fd = open(argv[1], O_RDONLY);
    count = 0;
    // i = 0;
    
    if(argc < 5)
    while(count < argc)
{
    printf("show argument %d = %s\n", count, argv[count]);
    count++;
}
    printf("show values read = %ld\n", read(fd , buf, BUFFER_SIZE));
    printf("buf value = %ld and content is = %s\n", strlen(buf), buf);

    // while(i < linecounter(fd))
    // {
    //     printf("Line %d = %s\n", i, get_next_line(fd));
    //     i++;
    // }
    return(0);
}
