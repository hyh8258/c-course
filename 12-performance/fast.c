#include <stdio.h>

int square(int *n)
{
    return (*n) * (*n);
}

int main(void)
{
    int n = 1;
    int square_result = 0;
    for (long i = 0; i < 1000000000; i++)
    {
        square_result = square(&n);
        n += square_result;
    }

    printf("Value: %d\n", n);

    return 0;
}

