#include <stdio.h>
int main()
{
    char name[50];
    int acc_num, balance, choice, amount, years, rate;
    float interest;

    printf("Welcome to Smart Banking System!");
    printf("\nEnter your name: ");
    scanf("%s", &name);
    printf("Enter account number: ");
    scanf("%d", &acc_num);
    printf("Enter initial balance: ");
    scanf("%d", &balance);

    printf("\nMenu:\n");
    printf("1. Check Balance \n2. Deposit Money \n3. Withdraw Money \n4. Calculate Interest \n5. Exit \n\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    if(choice == 1)
    {
        printf("Your Current Balance is: %d\n\n", balance);
    }

    else if(choice == 2)
    {
        printf("Enter deposit amount: ");
        scanf("%d", &amount);
        printf("Deposit successful! New Balance: %d\n\n", balance + amount);
    }

    else if(choice == 3)
    {
        printf("Enter withdrawal amount: ");
        scanf("%d", &amount);
        printf("Withdrawal successful! New Balance: %d\n\n", balance - amount);
    }

    else if(choice == 4)
    {
        printf("Interest rate in our bank is 6%%!\n");
        printf("Enter time period (years): ");
        scanf("%d", &years);

        interest = (balance * 6 * years) / 100;

        printf("Interest Earned: %0.2f", interest);
        printf("\nTotal Balance after Interest: %0.2f\n\n", balance + interest);
    }

    else if(choice == 5)
    {
        printf("Exiting... Thank you for using Smart Banking System!\n\n");
    }





}