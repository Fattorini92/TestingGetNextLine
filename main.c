/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 16:17:05 by gfattori          #+#    #+#             */
/*   Updated: 2026/12/08 19:13:28 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

<<<<<<< HEAD
char *endfinder(const char *s)
{
    size_t i;

    i = 0;
    while (s[i])
    {
        if (s[i] == '.')
            return ((char *)(s + i));
        i++;
    }
    return (NULL);
=======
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
>>>>>>> refs/remotes/origin/main
}

int main(int argc, const char **argv)
{
    int fd;
<<<<<<< HEAD
    int count;
    // int i;
    char buf[42];
=======
    int i;
    // int count;
    // // int i;
    // char buf[BUFFER_SIZE];
>>>>>>> refs/remotes/origin/main
    // char *lastline;
    static int end;

    fd = open(argv[1], O_RDONLY);
    // count = 0;
    // i = 0;
<<<<<<< HEAD

    if (argc < 5)
        while (count < argc)
        {
            printf("show argument %d = %s\n", count, argv[count]);
            count++;
        }
    printf("show values read = %ld\n", read(fd, buf, 20));
    printf("buf value = %ld and content is = %s\n", strlen(buf), buf);
    printf("show values read = %ld\n", read(fd, buf, BUFFER_SIZE));
    printf("buf value = %ld and content is = %s\n", strlen(buf), buf);
    while (read(fd, buf, BUFFER_SIZE) > 0)
    {
        // if(strlen(lastline) != BUFFER_SIZE)
        // {

        //     write(1, lastline, strlen(lastline));
        //     return(0);
        // }
        printf("content is = %ld\n", read(fd, buf, BUFFER_SIZE));
        printf("inside is = %s \n", buf);
        end = end + strlen(buf);
        // lastline = endfinder(buf);
    }
    printf("content is = %s\n", buf);
    printf("end value is = %d\n", end);

    // while(i < linecounter(fd))
    // {
    //     printf("Line %d = %s\n", i, get_next_line(fd));
    //     i++;
    // }
    return (0);
=======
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
>>>>>>> refs/remotes/origin/main
}

// comportamiento de read
// read(int fd, buf, sizeread);
// fd file descriptor es el archivo a leer;
// buf es el const string donde va a copiar el texto;
// sizeread es la cantidad total de caracteres que va a
// copiar dentro del buf
// si buf > sizeread, solo va a copiar hasta donde llegue sizeread
// dentro del string y eso va a reducir la talle del buf, hay un NULL al final del buf cortado
// si el sizeread > buf, va a causar un overflow porque va a intentar
// copiar en un espacio no alocado en el heap.
// al llegar a la ultima linea de un texto
// si no puede reescribir la ultima linea por completo
// va a reescribir la linea hasta el ultimo elemento
// por eso se repite un pedazo del string anterior
// y si lo vuelves a llamar luego de haber leido todo, te envia
// al ultimo string escrito por el buf