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

void ft_strlcat(char *dest, char *src)
{
    unsigned int a;
    unsigned int b;
    a = 0;
    b = 0;
    while(dest[a])
    {
        a++;
    }
    while(src[b])
    {
        dest[a] = src[b];
        a++;
        b++;
    }
}

char *jumpfinder(char *buf, int slashn, char *singleline)
{
    int i;
    i = 0;
    int n;
    char *beforenbuf;
    beforenbuf = malloc(sizeof(char *));
    while(buf[i] != '\n')
    {
        beforenbuf[i] = buf[i];
        i++;
        slashn++;        
    }
    beforenbuf[i] = '\n';
    beforenbuf[i+1] = '\0';
    ft_strlcat(singleline, beforenbuf);
    free(beforenbuf);
    n = slashn;
    return(singleline);
}

char *get_next_line(int fd)
{
    char *singleline;
    static int slashn;
    slashn = 0;
    char buf[BUFFER_SIZE + 1];
    int i;
    char newbuf[BUFFER_SIZE + 1];
    singleline = malloc(sizeof(char *));
    if(singleline == NULL || BUFFER_SIZE <= 0)
        return("ERROR");
    
    while(read(fd, buf, BUFFER_SIZE) > 0)
        {
        i = 0;
        while(i < BUFFER_SIZE)
            {
            if(buf[i] == '\n')
            {
            return(jumpfinder(buf, slashn, singleline));
            }
            newbuf[i] = buf[i];
            slashn++;    
            i++;            
            }
            newbuf[i] = '\0';
        ft_strlcat(singleline,newbuf);
        free(newbuf);
        }     
    return(singleline);
}

int main(int argc, const char **argv)
{
    int fd;
    int count;
    // int i;
    char buf[BUFFER_SIZE];
    // char *lastline;
    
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
    printf("show values read = %ld\n", read(fd , buf, BUFFER_SIZE));
    printf("buf value = %ld and content is = %s\n", strlen(buf), buf);
while(read(fd, buf, BUFFER_SIZE) > 0)
{
    // if(strlen(lastline) != BUFFER_SIZE)
    // {
        
    //     write(1, lastline, strlen(lastline));
    //     return(0);
    // }
    printf("content is = %s\n", buf);
    // lastline = endfinder(buf);
}
    // while(i < linecounter(fd))
    // {
    //     printf("Line %d = %s\n", i, get_next_line(fd));
    //     i++;
    // }
    return(0);
}
