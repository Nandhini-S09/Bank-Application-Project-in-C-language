#include<stdio.h>
#include<string.h>
#include"phonenumber.c"
#include"Password.c"
#include"CustomerInfo.c"
#include"Deposit.c"
#include"Withdrawal.c"
#include"Registration.c"
#include"Login.c"

void main()
{
        puts("===================================================");
        puts("                Welcome to Our Bank                ");
        puts("===================================================");

    while(1)
    {
        puts("===================================================");
        puts("       Enter the process you are going to do       ");
        puts("                  1. Registration                  ");
        puts("                  2. Login                         ");
        puts("                  3. Exit                          ");
        puts("===================================================");

        puts("Process:\t");
        scanf("%d",&process);

        if(process == 1)
        {
            reg();
        }
        else if(process == 2)
        {
            login();
        }
        else
        {
            puts("You are successfully exit the application");
            puts("      ThankYou, Kindly visit again.     ");
            break;
         }
}
}



