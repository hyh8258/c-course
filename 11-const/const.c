#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int own_strlen(const char *s)
{
    // count until \0 is encountered
    int i = 0;
    while (s[i] != '\0')
    {
        i++;
    }

    return i;
}

int main(int argc, char *argv[])
{
    if (argc != 2)
    {
        printf("Usage: %s <string-enclosed-in-quotes>\n", argv[0]);
        return EXIT_FAILURE;
    }

    // Some string length counting
    const int intput_length = own_strlen(argv[1]);
    printf("Value is: %d\n", intput_length);

    // copying the user input string into my own buffer
    char *destination_buffer = malloc(intput_length);
    strcpy(destination_buffer, argv[1]);

    printf("Copied string is: %s\n", destination_buffer);
    free(destination_buffer);

    return EXIT_SUCCESS;
}

