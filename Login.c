void login()
{
    puts("====================================================");
    puts("                   Login Process                    ");
    puts("====================================================");
    puts("Enter the UserName:\t");
    scanf("%s",customer.cmpUser);
    puts("Enter the Password:\t");
    scanf("%s",customer.cmpPass);
    if((strcmp(customer.cmpUser,customer.username)==0)&&(strcmp(customer.cmpPass,customer.password)==0))
    {
        puts("===================================================");
        puts("          Username and Password is Correct         ");
        puts("===================================================\n\n");
        puts("===================================================");
        puts("       Enter the option, you are going to do:      ");
        puts("              1. View customer details             ");
        puts("              2. Deposit Process                   ");
        puts("              3. Withdrawal Process                ");
        puts("              4. Logout Process                    ");
        puts("===================================================");
        select:
        puts("Enter the Option:\t");
        scanf("%d",&option);

        if(option==1)
        {
            infoMember();
            goto select;
        }
        else if(option==2)
        {
            deposit();
            goto select;
        }
        else if(option==3)
        {
            withdrawal();
            goto select;
        }
        else if(option==4)
        {
            puts("===================================================");
            puts("                  Logout Process                   ");
            puts("===================================================");
            puts("               Logout successfully.                ");
            puts("===================================================");
            return;//login();
        }
        else
        {
            puts("No option were selected! Kindly mention are you to stay or logout completely");
        }
    }
   else
    {
        puts("===================================================");
        puts("          Username and Password is not correct     ");
        puts("  Kindly enter  the correct Username and Password  ");
        puts("===================================================");
        login();
    }

}
