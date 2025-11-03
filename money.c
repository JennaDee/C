#include <stdio.h>
int main()
{
    /*Divide total cost by paper money/coin*/
    int apple = 8, orange = 9, melon = 10, other = 0, cart = 0;
    int thou, fiv, hund, fif, tens, once, x;
    char ans = '\0', cont = '\0';

    printf("Are you going to add an item? [Y for yes, N for no]: ");
    scanf(" %c", &cont);

    do
    {

        printf("What item did you add? \n[A for apple, B for orange, C for melon, and O for other to input your own item and price]: ");
        scanf(" %c", &ans);

        if ((ans == 'A') || (ans == 'a'))
        {
            cart += 8;
        }
        else if ((ans == 'B') || (ans == 'b'))
        {
            cart += 9;
        }
        else if ((ans == 'c') || (ans == 'C'))
        {
            cart += 10;
        }
        else if ((ans == 'O') || (ans == 'o'))
        {
            printf("Enter the item price: ");
            scanf("%d", &other);
            cart += other;
            other = 0;
        }

        cont = 0;

        printf("Are you going to add another item? [Y for yes, N for no]: ");
        scanf(" %c", &cont);
    } while ((cont == 'Y') || (cont == 'y'));

    thou = (cart / 1000);
    fiv = ((cart % 1000) / 500);
    hund = (((cart % 1000) % 500) / 100);
    fif = ((((cart % 1000) % 500) % 100) / 50);
    tens = (((((cart % 1000) % 500) % 100) % 50) / 10);
    once = (((((cart % 1000) % 500) % 100) % 50) % 10);

    printf("Distribution of money: ");
    printf("Your changes consists of:\n %d thousand/s, \n%d five hundreds, \n%d one hundreds, \n%d fifties, \n%d tens, \n%d penny", thou, fiv, hund, fif, tens, once);

    x += 2;
    printf("\n%d", x);
    return 0;
}