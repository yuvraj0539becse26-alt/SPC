/* Menu driven bank account: deposit, withdraw, check balance */
#include <stdio.h>

int main()
{
    float balance = 1000, amount;
    int choice;

    do
    {
        printf("\n1. Deposit  2. Withdraw  3. Balance  4. Exit\nChoice: ");
        scanf("%d", &choice);
        switch (choice)
        {
            case 1:
                printf("Amount to deposit: ");
                scanf("%f", &amount);
                if (amount > 0) { balance += amount; printf("Deposited. "); }
                else printf("Invalid amount. ");
                printf("Balance = %.2f\n", balance);
                break;
            case 2:
                printf("Amount to withdraw: ");
                scanf("%f", &amount);
                if (amount <= 0) printf("Invalid amount\n");
                else if (amount > balance) printf("Insufficient balance\n");
                else { balance -= amount; printf("Withdrawn. Balance = %.2f\n", balance); }
                break;
            case 3: printf("Balance = %.2f\n", balance); break;
            case 4: printf("Thank you!\n"); break;
            default: printf("Invalid choice\n");
        }
    } while (choice != 4);
    return 0;
}
