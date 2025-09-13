void infoMember()
{
    puts("===================================================");
    puts("        Customer Information         ");
    printf("Member            = %d\n",customer.CustomerNo);
    printf("Customer Name     = %s\n",customer.name);
    printf("Date of Birth     = %s\n",customer.DoB);
    printf("Gender            = %s\n",customer.gender);
    printf("E-Mail_ID         = %s\n",customer.mail_ID);
    printf("Phone Number      = %s\n",customer.phoneNo);
    printf("Username          = %s\n",customer.username);
    printf("Password          = %s\n",customer.password);
    printf("Account Number    = %s\n",customer.AccNo);
    printf("Balance           = %lu\n",customer.Balance);
    puts("===================================================");
}
