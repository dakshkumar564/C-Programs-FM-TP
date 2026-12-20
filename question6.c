#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
#include <time.h>
int main(void)
{
    char text[200];
    int vow = 0, cons = 0, dig = 0, spe = 0;

    printf("Enter a string: ");
    if (fgets(text, sizeof(text), stdin) == NULL)
        return 1;

    text[strcspn(text, "\n")] = '\0';
    int length = (int)strlen(text);

    for (int i = 0; i < length; i++)
    {
        unsigned char ch = text[i];

        if (strchr("aeiouAEIOU", ch) != NULL)
            vow++;
        else if (isalpha(ch))
            cons++;
        else if (isdigit(ch))
            dig++;
        else if (!isspace(ch))
            spe++;
    }

    srand((unsigned int)time(NULL));
    for (int i = length - 1; i > 0; i--)
    {
        int j = rand() % (i + 1);
        char temp = text[i];
        text[i] = text[j];
        text[j] = temp;
    }
    printf("Vowels: %d\n", vow);
    printf("Consonants: %d\n", cons);
    printf("Digits: %d\n", dig);
    printf("Special characters: %d\n", spe);
    printf("Scrambled string: %s\n", text);
    return 0;
}