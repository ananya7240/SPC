#include <stdio.h>
int main()
{
    int pin=1234;
    int enteredPin;
    int attempts=0;
    int choice;
    float balance=10000;
    float amount;
    int auth;
    printf("====================\n");
    printf("    Welcome to Kotak Bank    \n");
    while(attempts<3)
    {
        printf("\nEnter your ATM Pin: ");
        scanf("%d",&enteredPin);
        if(enteredPin==pin)
        {
            printf("\n Pin verified successfully: \n");
            printf("Access Granted\n");
            auth=1;
            break;
        }
        else{
            attempts++;
            printf("Incorrect Pin\n");
            printf("Attempts Remaining: %d\n",3-attempts);
        }
    }
    if(auth==0)
    {
        printf("\n Your account has been locked\n");
        printf("Please contact your bank\n");
        return 0;
    }
    do
    {
        printf("ATM Dashboard\n");
        printf("1. Check Balance\n");
        printf("2. Deposit money\n");
        printf("3. Withdraw money\n");
        printf("4. Change Pin\n");
        printf("5. Exit\n");
        printf("\n Enter your choice :");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:
            printf("\n Your current balance : Rs. %.2f\n",balance);
            break;
            case 2:
            printf("\n Enter deposit amount :");
            scanf("%f", &amount);
            if(amount>0)
            {
                balance=amount;
                printf("Amount deposited successfully!\n");
                printf("Updated balance: Rs %.2f\n",balance);
            }
                else
                {
                    printf("Invalid Deposit Amount");
                }
                break;
                case 4:
                int newPin;
                int confirmPin;
                printf("\n Enter new 4-digit Pin\n");
                scanf("%d", &newPin);
                if(newPin<1000&&newPin>9999)
                printf("Pin must be 4-digit\n");
                else
                printf("Confirm new Pin\n");

            }
        }
    }
