void password()
{
    puts("=========================================================");
    puts("                 Password Generate Process               ");
    puts("              Password must have 8 characters.           ");
    puts("              Minimum Uppercase=2, Lowercase=2.          ");
    puts("              Special Char=2, Numbers=2.                 ");
    puts("              Should not start with underscore.          ");
    puts("=========================================================");
    pass:
    count=0,len=0,lower=0,upper=0,num=0,splch=0;
    puts("Enter the Password:\t");
    scanf("%s",customer.password);
    for(len=0;customer.password[len]!='\0';len++)
    {
      count++;
    }
    if(count>=8)
    {
        for(len=0;customer.password[len]!='\0';len++)
        {
            if((customer.password[len]>=97) && (customer.password[len]<=122))
                lower++;
            else if((customer.password[len]>=65) && (customer.password[len]<=90))
                upper++;
            else if((customer.password[len]>=48) && (customer.password[len]<=57))
                num++;
            else if(((customer.password[len]>=32)&&(customer.password[len]<=47))||((customer.password[len]>=58)&&(customer.password[len]<=64))||((customer.password[len]>=91)&&(customer.password[len]<=96))||((customer.password[len]>=123)&&(customer.password[len]<=126)))
                splch++;
            else
                puts("            Invalid Password      ");
        }
        //printf("\nLowercase=%d , Uppercase=%d , Numbers=%d , SpecialCharacters=%d.\n",lower,upper,num,splch);
        if((lower>=2) && (upper>=2) && (num>=2) && (splch>=2))
        {
            puts("      Password is correct and generated     ");

        }
        else
        {
            puts("           Password not generated   ");
            goto pass;
        }
    }
}
