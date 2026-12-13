/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 15:44:16 by gfattori          #+#    #+#             */
/*   Updated: 2026/12/08 18:43:43 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

// Return Value Read line: correct behavior
// NULL: there is nothing else to read, or an error
// occurred
// External Functions read, malloc, free
// Description Write a function that returns a line read from a file
// descriptor

<<<<<<< HEAD
int ft_putstr(char *string)
{
    int i;

    i = 0;
    if (!string)
        return (0);
    while (string[i] != '\0')
    {
        write(1, &string[i], 1);
        i++;
    }
    return (1);
}

// si fuera un solo string enorme, que haria?
//

char *get_next_line(int fd)
{
    static char *jumppointer;
    char buff[BUFFER_SIZE];
    char *lineread;
    int sentenceender;

    if (fd < 0 || BUFFER_SIZE <= 0)
        return (NULL);
    char **arrayofstring;
    int arryaofstringscopycounter;
    arrayofstring = malloc(sizeof(char **));
    arryaofstringscopycounter = 0;

    while (ftfindjump(buff) > 0)
    {
        read(fd, buff, BUFFER_SIZE);
    }
    lineread = malloc((letterreader(fd) + 1) * sizeof(char));
    if (malloc == NULL)
        return (NULL);

    return (lineread);
}

int main(void)
{
    printf("%d = value\n", ft_putstr("hola "));

    return (0);
}
=======

>>>>>>> refs/remotes/origin/main

//  Repeated calls (e.g., using a loop) to your get_next_line() function should let you read
// the text file pointed to by the file descriptor, one line at a time.
// • Your function should return the line that was read.
// If there is nothing else to read or if an error occurred, it should return NULL.
// • Make sure that your function works as expected both when reading a file and when reading
// from the standard input.
// • Please note that the returned line should include the terminating \n character, except if
// the end of file was reached and does not end with a \n character.
// • Your header file get_next_line.h must at least contain the prototype of the get_next_line()
// function.
// • Add all the helper functions you need in the get_next_line_utils.c file.
// A good start would be to know what a static variable is.
// • Because you will have to read files in get_next_line(), add this option to your compiler
// call: -D BUFFER_SIZE=n
// It will define the buffer size for read().
// The buffer size value will be modified by your peer-evaluators and the Moulinette in order
// to test your code.