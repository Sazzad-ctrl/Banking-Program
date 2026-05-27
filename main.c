#include <stdio.h>
void balancecheck(float balance) {

    printf("YOUR CURRENT BALANCE IS %.2f $\n",balance);
}

float deposit() {
    float amount;
    printf("ENTER ANY AMOUNT:$ ");
    scanf("%f",&amount);
    if(amount<=0) {
            printf("INVALID AMOUNT");
    }
    else {
            printf("SUCCESSFULLY DEPOSITED %.2f $\n ",amount);
    }
    return amount;
}
float withdraw(float balance) {
    float amount;

    printf("ENTER ANY AMOUNT:$");
    scanf("%f",&amount);
    if(amount>balance || amount<=0) {
    printf("INSUFFICIENT FUNDS");
    }
    else {
            printf("SUCCESSFULLY WITHDRAWN %f $",amount);
    }
return amount;
}




int main() {
   int n;
   float balance;
   printf("****************WELCOME TO BANKING PROGRAM******************\n");
   do {
   printf("PLEASE SELECT ANY:\n");
   printf("1. CHECK BALANCE\n");
    printf("2. DEPOSIT\n");
     printf("3. WITHDRAW\n");
     printf("4. EXIT\n");
     printf("CHOOSE ANY: ");
     scanf("%d",&n);

     switch(n){
         case 1: balancecheck(balance);
         break;
         case 2: balance=balance+ deposit();
         break;
         case 3: balance=balance- withdraw(balance);
         break;
         case 4: printf("THANK YOU\n");
         break;
         default:
            printf("invalid choice\n");

     }
   }

     while(n!=4);
}












