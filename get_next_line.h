/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 15:44:40 by gfattori          #+#    #+#             */
/*   Updated: 2026/12/13 16:00:52 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
#define GET_NEXT_LINE_H

#ifndef BUFFER_SIZE
#define BUFFER_SIZE 10000000000
#endif

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include <string.h>

typedef struct s_list
{
    char *content;
    struct s_list *next;
} t_list;

char *get_next_line(int fd);
<<<<<<< HEAD
=======
int linecounter(int fd);
char *ft_lastline(char *buf, char *statico);
char *ft_strcat(char *dest, char *src);
>>>>>>> refs/remotes/origin/main

// Function Name get_next_line
// Prototype char *get_next_line(int fd);
// Files to Submit get_next_line.c, get_next_line_utils.c,
// get_next_line.h, all at the root of the repository
// Parameters fd: The file descriptor to read from
// Return Value Read line: correct behavior
// NULL: there is nothing else to read, or an error
// occurred
// External Functions read, malloc, free
// Description Write a function that returns a line read from a file
// descriptor

#endif