#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int len(char* str)
{
    int index = 0;
    while (str[index] != 0)
    {
        index++;
    }
    return index;
}

void basicStrip(char* str)
{
    if (str[0] != ' ' && str[len(str) - 1] != ' ')
    {
        return;
    }
    int frAlp = 0;
    int size = len(str);
    while (str[frAlp] == ' ')
    {
        frAlp++;
    }
    if (frAlp != 0)
    {
        for (int i = 0; i < size; i++)
        {
            str[i] = str[frAlp + i];
        }
    }

    int lastAlp = len(str) - 1;
    while (str[lastAlp] == ' ')
    {
        lastAlp--;
    }
    if (lastAlp < size - 1)
    {
        str[lastAlp + 1] = 0;
    }
}

char* my_strip(char* str)
{
    if (len(str) == 0)
    {
        return str;
    }
    int size = len(str);
    char* new_str = malloc(sizeof(char) * (size + 1));
    strcpy(new_str, str);
    basicStrip(new_str);
    int index = 1;
    int new_index = 1;

    new_str[0] = str[0];
    while (index < size)
    {
        if (str[index] != ' ')
        {
            if (str[index - 1] == ' ')
            {
                new_str[new_index] = ' ';
                new_index++;
            }
            new_str[new_index] = str[index];
            new_index++;
        }
        index++;
    }
    new_str[new_index] = 0;
    basicStrip(new_str);
    return new_str;
}




