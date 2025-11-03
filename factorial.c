#include <stdio.h>
int main()
{

    int user_input = 0, factor = 1, i = 0;
    char user_cont = '\0';

    printf("Do you want to enter a number? [Y for yes, N for no]: ");
    scanf(" %c", &user_cont);

    do
    {
        printf("Input number: ");
        scanf("%d", &user_input);

        for (i = 1; i <= user_input; i++)
            factor *= i;

        printf("Factorial: %d", factor);

        printf("\n\n\tDo you want to enter another number? \n\t[Y for yes, N for no]: ");
        scanf(" %c", &user_cont);

        factor = 1;
        i = 0;

    } while ((user_cont == 'Y') || (user_cont == 'y'));

    return 0;
}