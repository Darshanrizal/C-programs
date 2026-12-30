#include<stdio.h>
int main()
{
    int i, a;
    int choices;
    printf("Press 1 to deposit cash!\n");
    printf("Press 2 to check total balance!\n");
    printf("Press 3 to check remaining balance!\n");
    printf("Press 4 to exit!\n");
    scanf("%d", &choices);
    switch(choices)
        {
            case 1:
            printf("Enter amt you want deposit: NPR ");
            scanf("%d", &a);
            printf("Thank you for depositing!\n");
            case 2:
            printf("Total balance: NPR %d\n", a);
            case 3:
            printf("Enter amount you want to withdraw: NPR  ");
                scanf("%d", &i);
                   {
                   if(i > 0 && i < a)
                   {
                       a = a - i;
                   printf("Remaining balance is NPR %d\n", a);
                   }
                       else{
                           printf("Insufficient amt or Invalid balance:(");
                       }
                   }
    case 4:
    printf("Thank you for cooperating with us.\n");
            break;
            default:
                    {
                        printf("Please enter number between 1 - 3. Thank you!");
                    }
        }
return 0;
}
