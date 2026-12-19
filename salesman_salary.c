#include <stdio.h>
#include <string.h>

double calculateCommission(int computersSold, double computerPrice)
{
    return (computersSold * computerPrice * 2) / 100;
}

double calculateBonus(double subtotal)
{
    if (subtotal < 30000)
        return 2000;
    else if (subtotal <= 50000)
        return 5000;
    else
        return 8000;
}

int main()
{
    char name[50];

    int computersSold;
    double baseSalary, computerPrice;
    double commission, subtotal, bonus, totalSalary;

    printf("====================================\n");
    printf("       SALESMAN SALARY SYSTEM\n");
    printf("====================================\n");

    printf("\nEnter salesperson's name: ");
    fgets(name, sizeof(name), stdin);

    name[strcspn(name, "\n")] = '\0';

    printf("Enter base salary: Rs. ");

    if (scanf("%lf", &baseSalary) != 1 || baseSalary < 0)
    {
        printf("Invalid salary entered!\n");
        return 1;
    }

    printf("Enter number of computers sold: ");

    if (scanf("%d", &computersSold) != 1 || computersSold < 0)
    {
        printf("Invalid number of computers!\n");
        return 1;
    }

    printf("Enter price of each computer: Rs. ");

    if (scanf("%lf", &computerPrice) != 1 || computerPrice < 0)
    {
        printf("Invalid computer price!\n");
        return 1;
    }

    commission = calculateCommission(computersSold, computerPrice);

    subtotal = baseSalary + commission;

    bonus = calculateBonus(subtotal);

    totalSalary = subtotal + bonus;

    printf("\n====================================\n");
    printf("          SALARY REPORT\n");
    printf("====================================\n");

    printf("Salesperson Name : %s\n", name);
    printf("------------------------------------\n");
    printf("Base Salary      : Rs. %.2f\n", baseSalary);
    printf("Computers Sold   : %d\n", computersSold);
    printf("Computer Price   : Rs. %.2f\n", computerPrice);
    printf("Commission (2%%)  : Rs. %.2f\n", commission);
    printf("------------------------------------\n");
    printf("Subtotal         : Rs. %.2f\n", subtotal);
    printf("Bonus            : Rs. %.2f\n", bonus);
    printf("------------------------------------\n");
    printf("TOTAL SALARY     : Rs. %.2f\n", totalSalary);
    printf("====================================\n");

    return 0;
}