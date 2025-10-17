#include <stdlib.h>
#include <stdio.h>

#define LOOPS 100
#define MAXSIZE 256

int main(void)
{
    int count = 0;
    char *pointer[LOOPS]; 

    for (count = 0; count < LOOPS; count++)
    {
        pointer[count] = malloc(MAXSIZE * sizeof(char));
        if (pointer[count] == NULL)
        {
            fprintf(stderr, "Error: malloc fallo en iteracion %d\n", count);
            for (int i = 0; i < count; i++)
                free(pointer[i]);
            return 1;
        }
    }

    for (count = 0; count < LOOPS; count++)
    {
        free(pointer[count]);
    }

    return 0;
}
