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
}

int main(int argc, const char **argv)
{
    int fd;
    int count;
    // int i;
    char buf[42];
    // char *lastline;
    static int end;

    fd = open(argv[1], O_RDONLY);
    count = 0;
    // i = 0;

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