#include <stdio.h>

int main() {
    int balance = 5000;   
      // Step 1: Declare balance with initial value
  
    int amount;

    // ATM Header
    printf("\n==============================\n");
    printf("     ATM WITHDRAWAL SYSTEM    \n");
    printf("==============================\n");

    // Step 2: Ask user for withdrawal amount
    printf("Enter withdrawal amount: ");
    
    // Step 3: Take input using scanf
    scanf("%d", &amount);

    // Step 4: Check if amount is greater than zero
    if (amount > 0) {

        // Step 5: Compare amount with balance
        if (amount <= balance) {

            // Step 7: Subtract withdrawal amount
            balance = balance - amount;

            // Step 8: Print updated balance
            printf("\n✅ Withdrawal Successful!\n");
            printf("Updated Balance: ₹%d\n", balance);
        }
        // Step 9: Insufficient balance
        else {
            printf("\n❌ Insufficient Balance!\n");
            printf("Available Balance: ₹%d\n", balance);
        }
    }
    // Step 10: Invalid amount
    else {
        printf("\n❌ Invalid Amount!\n");
        printf("Please enter a positive amount.\n");
    }

    printf("\n==============================\n");
    printf("       THANK YOU 😊           \n");
    printf("==============================\n");

    return 0;
}
