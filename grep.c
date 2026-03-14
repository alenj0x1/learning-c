#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[])
{
    if (argc != 3)
    {
        fprintf(stderr, "Use: %s <search> <file> \n", argv[0]);
        return 1;
    }

    FILE *file = fopen(argv[2], "r");

    if (file == NULL)
    {
        fprintf(stderr, "file not found: %s \n", argv[2]);
        return 1;
    }

    char buffer[1024];

    while (fgets(buffer, sizeof(buffer), file) != NULL)
    {
        char *result = strstr(buffer, argv[1]);

        if (result != NULL)
        {
            printf("line: %s", buffer);
        }
    }

    fclose(file);

    return 0;
}