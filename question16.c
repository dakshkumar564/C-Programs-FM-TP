#include <stdio.h>
#include <string.h>

void compress(const char input[], int start, char output[], int outIndex)
{
    // Base case: there are no characters left to compress.
    if (input[start] == '\0')
    {
        output[outIndex] = '\0';
        return;
    }

    // Find where the current run ends.
    int next = start + 1;
    while (input[next] == input[start])
    {
        next++;
    }

    int count = next - start;

    //sprintf basically does number to text conversion. writes it in a string.
    int written = sprintf(&output[outIndex], "%c%d", input[start], count);
//written shows how many characters were written.
    // Continue with the next run.
    /* &output[outIndex] gives sprintf() the address of the exact slot where writing should begin.
%c writes input[start], which is 'a' in the first call.
 %d turns the integer 3 into the text character '3'.*/
    compress(input, next, output, outIndex + written);
}

int main(void)
{
    char input[100];
    char output[200];
    printf("Enter a string (up to 99 characters): ");
    if (fgets(input, sizeof(input), stdin) == NULL)
    {
        printf("Could not read the input.\n");
        return 1;
    }
    input[strcspn(input, "\n")] = '\0';
    compress(input, 0, output, 0);
    printf("Compressed string: %s\n", output);
    return 0;
}