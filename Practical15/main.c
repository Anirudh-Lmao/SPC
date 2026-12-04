#include <stdio.h>
#include <ctype.h>

int main(void)
{
    int choice;
    char letter;
    long int number;

    printf("1. Check whether a letter is a vowel or consonant.\n");
    printf("2. Check whether a number is positive, negative, or zero.\n");

    printf("Enter your choice: ");
    if (scanf("%d", &choice) != 1)
    {
        fprintf(stderr, "Please enter a valid menu choice.\n");
        return 1;
    }

    switch (choice)
    {
        case 1:
        {
            int lowercaseLetter;
            printf("Enter an alphabet: ");
            if (scanf(" %c", &letter) != 1 || !isalpha((unsigned char)letter))
            {
                fprintf(stderr, "Please enter an alphabetic character.\n");
                return 1;
            }

            lowercaseLetter = tolower((unsigned char)letter);
            if (lowercaseLetter == 'a' || lowercaseLetter == 'e' ||
                lowercaseLetter == 'i' || lowercaseLetter == 'o' ||
                lowercaseLetter == 'u')
                printf("%c is a vowel.\n", letter);
            else
                printf("%c is a consonant.\n", letter);
            break;
        }

        case 2:
            printf("Enter an integer: ");
            if (scanf("%ld", &number) != 1)
            {
                fprintf(stderr, "Please enter a valid integer.\n");
                return 1;
            }

            if (number > 0)
                printf("%ld is positive.\n", number);
            else if (number == 0)
                printf("%ld is zero.\n", number);
            else
                printf("%ld is negative.\n", number);
            break;

        default:
            fprintf(stderr, "Invalid choice.\n");
            return 1;
    }

    return 0;
}

