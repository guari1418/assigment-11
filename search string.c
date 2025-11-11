//#include <stdio.h>

int main()
{
    char str[50], ch;
    int i = 0;

    printf("Enter your first name: ");
    scanf("%s", str);

    printf("Enter char you want to search: ");
    scanf(" %c", &ch);  // Note the space before %c

    while (str[i] != '\0')
    {
        if (str[i] == ch)
        {
            printf("Char found\n");
            return 0;
        }
        i++; // Increment i to move through the string
    }

    printf("Char not found\n");
    return 0;
}


