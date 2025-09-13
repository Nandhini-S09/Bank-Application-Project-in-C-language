void deposit()
{
    puts("===================================================");
    puts("              Deposit Process and details            ");
    puts("===================================================");
    puts("Enter the amount to deposit:\t");
    scanf("%lu",&customer.amount);

    customer.Balance+=customer.amount;

    puts("Do you want to display the balance:\t");
    scanf("%s",customer.checkbalance);
    if(strcmp(customer.checkbalance,"Yes")==0)
    {
        infoMember();
        //printf("\nBalance=%lu\n",customer.Balance);
    }
    else
    {
        puts("       Your Transaction Process Completed Successfully   ");
    }
}
