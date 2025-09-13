void reg()
{
    puts("============================================================");
    puts("                   Registration Process           ");
    puts("          Enter customer details for New registration       ");
    puts("============================================================");
    puts("Enter the customer Name:");
    scanf("%s",customer.name);
    puts("Enter the Data Of Birth:");
    scanf("%s",customer.DoB);
    puts("Enter the Gender:");
    scanf("%s",customer.gender);
    phoneNum();
    puts("Enter the Mail_ID:");
    scanf("%s",customer.mail_ID);
    puts("===================================================");
    puts("      Customer details Registered successfully     ");
    puts("            Create Username and Password           ");
    puts("===================================================");
    scanf("%s",customer.username);
    password();
    strcpy(customer.AccNo,"4017158051456852");
    puts("Enter the Initial amount to deposit:");
    scanf("%lu",&customer.Balance);
    infoMember();
}
