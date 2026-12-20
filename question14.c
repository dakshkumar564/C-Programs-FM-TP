#include <stdio.h>
#include <ctype.h>
#include <string.h>
int main(void)
{
    char filename[256];
    int ch, lastChar = '\n';
    int inWord = 0;
    int characters = 0, words = 0, lines = 0;
    printf("Enter the filename: ");
    if (fgets(filename, sizeof(filename), stdin) == NULL)
    {
        return 1;
    }

    filename[strcspn(filename, "\n")] = '\0';

    FILE *file = fopen(filename, "r");
    if (file == NULL)
    {
        printf("Could not open the file.\n");
        return 1;
    }

    while ((ch = fgetc(file)) != EOF)
    {
        characters++;

        if (ch == '\n')
        {
            lines++;
        }

        if (isspace(ch))
        {
            inWord = 0;
        }
        else if (inWord == 0)
        {
            words++;
            inWord = 1;
        }

        lastChar = ch;
    }

    if (ferror(file))
    {
        printf("Could not read the file completely.\n");
        fclose(file);
        return 1;
    }

    // Count the last line even if it has no newline.
    if (characters > 0 && lastChar != '\n')
    {
        lines++;
    }

    fclose(file);

    printf("Characters: %d\n", characters);
    printf("Words: %d\n", words);
    printf("Lines: %d\n", lines);

    return 0;
}