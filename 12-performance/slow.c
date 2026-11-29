#include <stdio.h>

int square(int n)
{
    return n * n;
}

int main(void)
{
    int n = 1;
    for (long i = 0; i < 1000000000; i++)
    {
        int suqare_result = square(n);
        n += suqare_result;
    }

    printf("Value: %d\n", n);

    return 0;
}

