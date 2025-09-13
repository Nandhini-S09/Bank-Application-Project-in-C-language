int process=0,count=0,len=0,lower=0,upper=0,num=0,splch=0,option=0,NoCount=0;
struct details
{
    char name[20];
    char DoB[12];
    char gender[10];
    char mail_ID[30];
    char phoneNo[11];
    char username[20];
    char password[20];
    char AccNo[20];
    long unsigned int Balance;
    char cmpUser[20];
    char cmpPass[20];
    char checkbalance[10];
    int CustomerNo;
    long unsigned int amount;
}customer;

void phoneNum()
{
    puts("===================================================");
    puts("         Phone Number must contain 10 Numbers        ");
    puts("===================================================");
    Num:
    NoCount=0;
    puts("Enter the Phone Number:\t");
    scanf("%s",customer.phoneNo);
    for (int i=0;customer.phoneNo[i]!='\0';i++)
    {
        NoCount++;
        //puts("NumberCount = %lu\n",NoCount);
    }
    if(NoCount == 10)
    {
            puts("Valid Phone Number entered.");
    }
    else
    {
            puts("Invalid Phone number.");
            goto Num;
    }
}
