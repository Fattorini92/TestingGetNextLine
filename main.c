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

char *ft_strljoin(char *dest, char *src)
{
    char *join;
    unsigned int a;
    unsigned int b;
    a = 0;
    b = 0;
    join = (char *)malloc((ft_strlen(dest) + ft_strlen(src) + 1) * sizeof(char));
    while(dest[a])
    {
        join[a++] == dest[a++];
    }
    while(src[b])
    {
        join[a++] = src[b++];
    }
    join[a] = '\0';
    return(join);
}

char *jumpfinder(char *buf, int slashn, char *singleline)
{
    int i;
    i = 0;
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
    return(singleline + slashn);
}

read < 0 error 
read = 0 end of line;

char *ft_lastline(char *buf, char *static, int bufferbloccounter)
{
    int i;
    i = 0;
    char *lastline;
    lastline = (char *)malloc((ft_strlen(static) - (bufferbloccounter * ft_strlen(buf) + 1))*(sizeof(char)));
    if(lastline == NULL)
    {
        return("ERROR MALLOC FTLASTLINE");
    }
    while(buf[i] != '\0' || buf[i] != '\n')
    {
        lastline[i] = buf[i];
        i++;
    }
    if(buf[i] == '\0' || buf[i] == '\n')
    {
        lastline[i] = '\n';
        lastline[i + 1] = '\0';
    }
    return(lastline);
}

char *get_next_line(int fd)
{
    char *line;
    char *nextline;
    char buf[BUFFER_SIZE];
    int a;
    int b;
    int c;
    if(read(fd, buf, BUFFER_SIZE) < 0 || BUFFER_SIZE <= 0 || buf == '\0')
        return("DOES NOT WORK";)
    if(read(fd, buf, BUFFER_SIZE) == 0)
        return(ft_lastline(fd));


    return(line);
}

int main(int argc, const char **argv)
{
    int fd;
    int i;
    // int count;
    // // int i;
    // char buf[BUFFER_SIZE];
    // char *lastline;
    
    fd = open(argv[1], O_RDONLY);
    // count = 0;
    // i = 0;
    i = 0;
    if(argc < 5)
    printf("This line is %s", get_next_line(fd));
    while (i < 5)
    {
        printf("this is line %d = %s", i + 1 , get_next_line(fd));
    }    
//     if(argc < 5)
//     while(count < argc)
// {
//     printf("show argument %d = %s\n", count, argv[count]);
//     count++;
// }
//     printf("show values read = %ld\n", read(fd , buf, BUFFER_SIZE));
//     printf("buf value = %ld and content is = %s\n", strlen(buf), buf);
//     printf("show values read = %ld\n", read(fd , buf, BUFFER_SIZE));
//     printf("buf value = %ld and content is = %s\n", strlen(buf), buf);

// while(read(fd, buf, BUFFER_SIZE) > 0)
// {
//     printf("content is = %s\n", buf);
// }

    return(0);
}
