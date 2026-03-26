#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int only_digits(string text);
char rotate(char P, int K);

int main(int argc, string argv[])
{
    // Make sure program was run with just one command-line argument
    if (argc != 2)
    {
        printf("Usage: ./caesar key\n");
        return 1;
    }

    // Make sure every character in argv[1] is a digit
    if (!only_digits(argv[1]))
    {
        printf("Usage: ./caesar key\n");
        return 1;
    }

    // Convert argv[1] from a `string` to an `int`
    int K = atoi(argv[1]);
    // Prompt user for plaintext
    string P = get_string("Plaintext: ");

    // For each character in the P:
    int len = strlen(P);
    char C[len];
    for (int i = 0; i < len; i++)
    {
        C[i] = rotate(P[i], K);
    }
    C[len] = '\0';

    printf("Ciphertext: %s\n", C);
    return 0;
}

int only_digits(string text)
{
    for (int i = 0, len = strlen(text); i < len; i++)
    {
        if (!isdigit(text[i]))
        {
            return false;
        }
    }
    return true;
}

char rotate(char P, int K)
{
    // Rotate the character if it's a letter
    if (isalpha(P))
    {
        if (isupper((unsigned char) P))
        {
            return (P - 'A' + K) % 26 + 'A';
        }
        else if (islower((unsigned char) P))
        {
            return (P - 'a' + K) % 26 + 'a';
        }
    }
    return P;
}