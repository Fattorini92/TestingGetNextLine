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
# define GET_NEXT_LINE_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 10
# endif

# include <fcntl.h>
# include <stdio.h>
# include <stdlib.h>
# include <string.h>
# include <unistd.h>

typedef struct s_list
{
	char			*content;
	struct s_list	*next;
}					t_list;

char				*get_next_line(int fd);
void				ft_newlinkedlist(t_list **list, int fd);
t_list				*ft_lstlast(t_list *list);
void				appendnode(t_list **list, char *buf);
int					found_newline(t_list *list);
char				*ft_copystr(t_list *list, char *line);
void				ft_polish(t_list **list);
int					ft_findlen(t_list *list);
void				freelist(t_list **list, t_list *clean_node,
						char *leftovers);
char				*ft_getline(t_list *list);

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