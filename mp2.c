/*
MP2: employees get a 4% tax on their net income,
calculate net income by reducing $500 for each family member dependent
on the employee from the gross income and make a table that lists the employee's
gross income, no. of dependencies, tax deduction, and tax owed. Let the employee
see if they have to send a check or get a refund based on their tax already deducted and owed
*/

#include <stdio.h>
int main()
{
    int g_income, dep, tax_d, tax_o;

    printf("Enter gross income: ");
    scanf("%d", &g_income);

    printf("Enter number of dependents: ");
    scanf("%d", &dep);

    printf("Enter tax deduction: ");
    scanf("%d", &tax_d);

    tax_o = (g_income - (500 * dep)) * 0.04;

    printf("\nGross Income:\t\t%d$", g_income);
    printf("\nNo. of dependencies:\t%d", dep);
    printf("\nTax Deduction:\t\t%d$", tax_d);
    printf("\nTax owned:\t\t%d$", tax_o);

    if (tax_d > tax_o)
    {
        printf("\nRefund:\t\t\t%d$", (tax_d - tax_o));
    }
    else if (tax_d < tax_o)
    {
        printf("\nSend a check:\t\t%d$", (tax_d - tax_o));
    }
    else if (tax_d == tax_o)
    {
        printf("\nYou paid the exact tax owed.");
    }
}