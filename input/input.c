#include "input.h"

int ReadInt(int *number)
{
    char buffer[100];
    char *end;
    
    // gets the input from the terminal, if is not found or broken - return 0 [false]
    if (fgets(buffer, sizeof(buffer), stdin) == NULL)
    {
        return 0;
    }

    // errno - error number... duh
    errno = 0;
    long value = strtol(buffer, &end, 10);
    // testing whether the input is correct
    if (end == buffer || errno == ERANGE)
    {
        return 0;
    }
    // trimming the string
    while (*end == ' ' || *end == '\n')
    {
        end++;
    }

    if (*end != '\0')
    {
        return 0;
    }
    // checking whether the value is within the range of the type int
    if (value < INT_MIN || value > INT_MAX)
    {
        return 0;
    }
    *number = (int)value;
    // if all is well, then... return 1 [true]
    return 1;
}

int ReadDouble(double *number)
{
    // most of this repeats from the previous function
    char buffer[100];
    char *end;

    if (fgets(buffer, sizeof(buffer), stdin) == NULL)
    {
        return 0;
    }

    errno = 0;
    double value = strtod(buffer, &end);

    if (end == buffer || errno == ERANGE)
    {
        return 0;
    }

    while (*end == ' ' || *end == '\n')
    {
        end++;
    }

    if (*end != '\0')
    {
        return 0;
    }
    // if the double is not finite, we return an error code.
    if (!isfinite(value))
    {
        return 0;
    }

    *number = value;

    return 1;
}

int ReadString(char *string, int size)
{
    if (fgets(string, size, stdin) == NULL)
    {
        return 0;
    }

    if (string[0] == '\n')
    {
        return 0;
    }
    // we simply strip the string to end properly
    string[strcspn(string, "\n")] = '\0';

    return 1;
}

int ReadColor(const char *color)
{
    int i = 0;
    // here we check whether the hex code color starts with a #, which means we will have to skip the first character, e.g. [#]FFFFFF
    if (color[0] == '#')
    {
        i = 1;
    }
    // checking if the hex color is 6 characters
    if (strlen(color + i) != 6)
    {
        return 0;
    }
    // here we check whether the inputs are correct, as we know hex codes can be 0-9, A-F or a-f, literally like the hex number system 
    for (; color[i] != '\0'; i++)
    {
        if (!((color[i] >= '0' && color[i] <= '9') ||
              (color[i] >= 'A' && color[i] <= 'F') ||
              (color[i] >= 'a' && color[i] <= 'f')))
        {
            return 0;
        }
    }

    return 1;
}

int ReadNatural(int *number)
{
    // here we read the natural numbers
    if (!ReadInt(number))
    {
        return 0;
    }

    if (*number < 1)
    {
        return 0;
    }

    return 1;
}
