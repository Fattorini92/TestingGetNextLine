#include "get_next_line.h"

t_list *find_last_node(t_list *list)
{
    if (!list)
        return (NULL);
    while (list && list->next)
        list = list->next;
    return (list);
}

void freeall(t_list **list, t_list *clean_node, char *leftovers)
{
    t_list *follow;

    if (*list == NULL)
        return;
    while (*list)
    {
        follow = (*list)->next;
        free((*list)->content);
        free(*list);
        *list = follow;
    }
    *list = NULL;
    if (clean_node->content[0])
    {
        *list = clean_node;
    }
    else
    {
        free(leftovers);
        free(clean_node);
    }
}

void polish_list(t_list **list)
{
    t_list *last_node;
    t_list *clean_node;
    int i;
    int j;
    char *leftovers;
    leftovers = malloc(BUFFER_SIZE + 1);
    clean_node = malloc(sizeof(t_list));
    if (leftovers == NULL || clean_node == NULL)
        return;
    last_node = find_last_node(*list);
    if (last_node == NULL)
        return;
    i = 0;
    j = 0;
    while (last_node->content[i] && last_node->content[i] != '\n')
    {
        i++;
    }
    while (last_node->content[i] && last_node->content[++i])
    {
        leftovers[j++] = last_node->content[i];
    }
    leftovers[j] = '\0';
    clean_node->content = leftovers;
    clean_node->next = NULL;
    freeall(list, clean_node, leftovers);
}

int found_newline(t_list *list)
{
    int i;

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

// get the line\n

int len_to_newline(t_list *list)
{
    int i;
    int len;

    if (list == NULL)
        return (0);
    len = 0;
    while (list)
    {
        i = 0;
        while (list->content[i])
        {
            if (list->content[i] == '\n')
            {
                len++;
                return (len);
            }
            i++;
            len++;
        }
        list = list->next;
    }
    return (len);
}

void copy_str(t_list *list, char *line)
{
    int i;
    int j;

    if (list == NULL)
        return;

    i = 0;

    while (list)
    {
        j = 0;
        while (list->content[j])
        {
            if (list->content[j] == '\n')
            {
                line[i] = '\n';
                line[i + 1] = '\0';
                return;
            }
            line[i] = list->content[j];
            i++;
            j++;
        }
        list = list->next;
    }
    line[i] = '\0';
}

char *get_line(t_list *list)
{
    int line_len;
    char *line;

    if (list == NULL)
        return (NULL);
    line_len = len_to_newline(list);
    line = malloc(line_len + 1);
    if (line == NULL)
        return (NULL);
    copy_str(list, line);
    return (line);
}

void append(t_list **list, char *buf)
{
    t_list *new_node;
    t_list *last_node;

    last_node = find_last_node(*list);
    new_node = malloc(sizeof(t_list));
    if (new_node == NULL)
        return;
    // if the list is empty, make the new node the head of the list
    // if *list == NULL, then the list is empty, so we make the new node the head of the list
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

void create_list(t_list **list, int fd)
{
    // to add null at the end of buf
    int char_read;
    char *buf;

    // scan line if newline is found
    while (!found_newline(*list))
    {
        buf = malloc(BUFFER_SIZE + 1);
        if (buf == NULL)
            return;

        char_read = read(fd, buf, BUFFER_SIZE);
        // now it points to the end of the string, so we can add null
        if (char_read <= 0)
        {
            free(buf);
            return;
        }
        buf[char_read] = '\0';
        // add the buffer to the list
        append(list, buf);
    }
}

char *get_next_line(int fd)
{
    static t_list *list;
    char *nextline;

    // protecting against invalid file descriptors and buffer sizes, as well as checking if the file descriptor is readable
    if (fd < 0 || BUFFER_SIZE <= 0 || read(fd, &nextline, 0) < 0)
        return (NULL);

    // create mylist until i find a newline
    create_list(&list, fd);

    // protecting again
    if (list == NULL)
        return (NULL);

    nextline = get_line(list);

    // check for newlines and add the leftovers
    polish_list(&list);
    return (nextline);
}

int main(void)
{
    int fd;
    char *line;
    int i;
    fd = open("sample.txt", O_RDONLY);
    if (fd < 0)
        return (1);
    i = 0;
    while ((line = get_next_line(fd)) != NULL)
    {
        printf("Line %d: %s", i + 1, line);
        free(line);
        i++;
    }
    printf("End of file reached.\n");
    close(fd);
    return (0);
}
