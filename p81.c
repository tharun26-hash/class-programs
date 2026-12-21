#include <stdio.h>

int main() {
    int choice;
    float balance = 5000, amount;

    do {
        printf("\n===== ATM MENU =====");
        printf("\n1. Check Balance");
        printf("\n2. Deposit");
        printf("\n3. Withdraw");
        printf("\n4. Exit");
        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Balance: %.2f\n", balance);
                break;

            case 2:
                printf("Enter amount: ");
                scanf("%f", &amount);
                if(amount > 0) {
                    balance += amount;
                    printf("Deposit successful!\n");
                } else {
                    printf("Invalid amount!\n");
                }
                break;

            case 3:
                printf("Enter amount: ");
                scanf("%f", &amount);
                if(amount > 0 && amount <= balance) {
                    balance -= amount;
                    printf("Withdrawal successful!\n");
                } else {
                    printf("Invalid amount or insufficient balance!\n");
                }
                break;

            case 4:
                printf("Thank you!\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while(choice != 4);

    return 0;
}
