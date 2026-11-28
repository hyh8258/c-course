#include <stdio.h>
#include <stdlib.h> 
#include <string.h> 

#define START_BYTES 3

// Reads a full sentence from user input (stdin) and outputs that sentence again.
int main(void)
{
    unsigned int memory_size = START_BYTES;
    char *text = (char *)malloc(memory_size);
    if (text == NULL)
    {
        printf("Memory allocation failed!\n");
        return EXIT_FAILURE;
    }

    char *sample_corruption = (char *)malloc(50);
    if (sample_corruption == NULL)
    {
        printf("Memory allocation failed!\n");
        return EXIT_FAILURE;
    }
    memset(text, 0, START_BYTES);

    int c;
    int i = 0;
    while ((c = getchar()) != EOF)
    {
        if (c == '\n')
        {
            break;
        }

        if (i >= memory_size)
        {
            // Increase (reallocate) the reserved memory
            memory_size = memory_size << 1; // double possible inputy
            text = (char *)realloc(text, memory_size);
            if (text == NULL)
            {
                printf("Memory allocation failed!\n");
                return EXIT_FAILURE;
            }
        }
        text[i] = c;
        i++;
    }

    strcpy(sample_corruption, "Name: Daniel, age: XXX");

    printf("You typed %s\n", text);

    return EXIT_SUCCESS;
}


