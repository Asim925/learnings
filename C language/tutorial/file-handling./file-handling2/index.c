#include <stdio.h>
#include <string.h>

int main()
{
    FILE *server = fopen("server.log", "r");
    int lineCount = 0;
    int errorCount = 0;

    if (server == NULL)
    {
        printf("servers file not found");
        return 0;
    }

    FILE *errors = fopen("errors.log", "w");
    if (errors == NULL)
    {
        printf("errors file not found");
        return 0;
    }

    char line[100];
    while (fgets(line, sizeof(line), server))
    {
        lineCount++;
        if (strstr(line, "ERROR"))
        {
            fputs(line, errors);
            errorCount++;
        }
    }
    fclose(server);
    fclose(errors);

    errors = fopen("errors.log", "a");
    fprintf(errors, "%d errors in %d lines", lineCount, errorCount);

    printf("Total %d\nErrors: %d\n", lineCount, errorCount);

    return 0;
}