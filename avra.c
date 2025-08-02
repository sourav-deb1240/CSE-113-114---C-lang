#include <stdio.h>

int main(){
    char name[50];
    int account_number, choice, time_period;
    float balance, amount;
    float interest_rate = 6.0, interest_earned;
    printf("Welcome to Smart Banking System!\n");
    printf("Enter your name : ");
    scanf("%s", name);
    printf("Enter Account number : ");
    scanf("%d", &account_number);
    printf("Enter initial balance : ");
    scanf("%f", &balance);

    while(1) {
        printf("\nMenu:\n");
        printf("1. Check Balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Calculate interest\n");
        printf("5. Exit\n");

        printf("\nEnter your choice : ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1: 
        printf("Your current Balance is: %.2f\n", balance);
            
            break;
        case 2:
        printf("Enter yout deposit amount : ");
        scanf("%f", &amount);
        balance = amount + balance;
        printf("Deposit succesful! New Balance : %.2f\n", balance);
        break;
        case 3:
        printf("Enter Withdrawal amount : ");
        scanf("%f", &amount);
        if (amount > balance) {
            printf("Insufficient balance\n");
        } else {
            balance = balance - amount;
            printf("Withdrawal successful! New Balance : %.2f\n", balance);
        }   
        break;

        case 4:
        printf("Interest rate in our bank is %.1f%%\n", interest_rate);
        printf("Enter time period (years): ");
                scanf("%d", &time_period);
                interest_earned = (balance * interest_rate * time_period) / 100;
                balance += interest_earned;
                printf("Interest Earned: %.2f\n", interest_earned);
                printf("Total Balance after Interest: %.2f\n", balance);
                break;

            case 5:
                printf("Exiting... Thank you for using Smart Banking System!\n");
                return 0;
        
        default:
                printf("Invalid choice! Please enter a valid option.\n");
                return 0;

            
        }
    }
    return 0;
}