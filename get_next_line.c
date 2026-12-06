/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gfattori <gfattori@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 15:44:16 by gfattori          #+#    #+#             */
/*   Updated: 2026/12/06 15:44:18 by gfattori         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "get_next_line.h"

// Return Value Read line: correct behavior
// NULL: there is nothing else to read, or an error
// occurred
// External Functions read, malloc, free
// Description Write a function that returns a line read from a file
// descriptor

char *get_next_line(int fd)
{
    static char *jumppointer;
    char buff[BUFFER_SIZE];
    char *lineread;
    int sentenceender;

    if(BUFFER_SIZE <= 0)
        return(NULL)
    if(fd < 0)
        return(NULL)

    lineread = malloc(letterreader * sizeof(char))
    if(malloc == NULL)
        return(NULL);

return(lineread)
}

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
// © 2026 Association 42. - All rights reserved 5
// • Because you will have to read files in get_next_line(), add this option to your compiler
// call: -D BUFFER_SIZE=n
// It will define the buffer size for read().
// The buffer size value will be modified by your peer-evaluators and the Moulinette in order
// to test your code.