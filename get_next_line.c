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

void freelist(t_list **list, t_list *clean_node, char *leftovers)
{
    t_list *temp;
    if(*list == NULL)
        return;
    while(*list)
    {
        temp = (*list)->next;
        free((*list)->content);
        free(*list);
        *list = temp;
    }
    *list = NULL;
    if(clean_node->content[0] != '\0')
    {
        *list = clean_node;
    }
    else
    {
        free(leftovers);
        free(clean_node);
    }    
}

void ft_polish(t_list **list)
{
    t_list *clean_node;
    t_list *last_node;
    int i;
    int j;
    char *leftovers;
    leftovers = malloc(BUFFER_SIZE + 1);
    clean_node = malloc(sizeof(t_list));
    last_node = ft_lstlast(*list);
    if(list == NULL || clean_node == NULL || last_node == NULL)
        return;
    i = 0;
    j = 0;
    while(last_node->content[i] && last_node->content[i] != '\n')
    {  
    i++;
    }
    while(last_node->content[i] && last_node->content[i + 1])
        {
            leftovers[j] = last_node->content[i + 1];
            i++;
            j++;
        }
    leftovers[j] = '\0';
    clean_node->content = leftovers;
    clean_node->next = NULL;
    freelist(list, clean_node, leftovers);
}

char *ft_copystr(t_list *list, char *line)
{
    int i;
    int j;
    if(list == NULL)
        return(NULL);
    i = 0;
    while(list)
    {
        j = 0;
        while(list->content[j])
        {
            if(list->content[j] == '\n')
            {
                line[i] = '\n';
                line[i + 1] = '\0';
                return(line);
            }
            line[i] = list->content[j];
            i++;
            j++;
        }
        list = list->next;
    }
    line[i] = '\0';
    return(line);
}

int ft_findlen(t_list *list)
{
    int i;
    int len;
    if(list == NULL)
        return(0);
    len = 0;
    while(list)
    {
        i = 0;
        while(list->content[i])
        {
            if(list->content[i] == '\n')
                {
                    len++;
                    return(len);
                }
            i++;
            len++;
        }
        list = list->next;
    }
    return(len);
}

char *get_next_line(int fd)
{
    static t_list *list;
    char *nextline;

    if(fd < 0 || BUFFER_SIZE <= 0 || read(fd, &nextline, 0) < 0)
        return(NULL);

    ft_newlinkedlist(&list, fd);

    if(list == NULL)
        return(NULL);

    nextline = ft_getline(list);
    ft_polish(&list);
    return(nextline);
}