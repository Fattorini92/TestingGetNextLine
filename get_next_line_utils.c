/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gfattori <gfattori@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 15:44:05 by gfattori          #+#    #+#             */
/*   Updated: 2026/12/06 15:44:07 by gfattori         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*ft_getline(t_list *list)
{
	int		line_len;
	char	*line;

	line_len = ft_findlen(list);
	line = malloc(line_len + 1);
	if (line == NULL)
		return (NULL);
	return (ft_copystr(list, line));
}

t_list	*ft_lstlast(t_list *list)
{
	if (!list)
		return (NULL);
	while (list && list->next)
	{
		list = list->next;
	}
	return (list);
}

void	appendnode(t_list **list, char *buf)
{
	t_list	*last_node;
	t_list	*new_node;

	last_node = ft_lstlast(*list);
	new_node = malloc(sizeof(t_list));
	if (new_node == NULL)
		return ;
	if (last_node == NULL)
	{
		*list = new_node;
	}
	else
	{
		last_node->next = new_node;
	}
	new_node->content = buf;
	new_node->next = NULL;
}

int	found_newline(t_list *list)
{
	int	i;

	if (list == NULL)
		return (0);
	while (list)
	{
		i = 0;
		while (list->content[i] && i < BUFFER_SIZE)
		{
			if (list->content[i] == '\n')
				return (1);
			i++;
		}
		list = list->next;
	}
	return (0);
}

void	ft_newlinkedlist(t_list **list, int fd)
{
	int		char_read;
	char	*buf;

	while (!found_newline(*list))
	{
		buf = malloc((BUFFER_SIZE + 1) * (sizeof(char)));
		if (buf == NULL)
			return ;
		char_read = read(fd, buf, BUFFER_SIZE);
		if (char_read <= 0)
		{
			free(buf);
			return ;
		}
		buf[char_read] = '\0';
		appendnode(list, buf);
	}
}
