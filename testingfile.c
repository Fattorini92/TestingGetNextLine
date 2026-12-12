#include "get_next_line.h"

char *ft_lastline(char *buf, char *statico)
{
    int i;
    i = 0;
    char *lastline;

    int a;
    a = 0;
    while(buf[a] || buf[a] != '\n')
    {
        a++;
    }
    lastline = malloc((a + 2)*(sizeof(char)));
    if(lastline == NULL)
    {
        return(NULL);
    }
    while(buf[i])
    {
        lastline[i] = buf[i];
        i++;
    }
    lastline[i] = '\n';
    lastline[i + 1] = '\0';
    free(buf);
    strcat(statico, lastline);
    return(lastline);
}


int main(void)
{
    printf("last line is = %s", ft_lastline("And here it lies", "i cannot believe any of this but this is a line"));
    return(0);
}