#include <stdio.h>

int main()
{
    int fees;
    printf("Enter fees : ");
    scanf("%d",&fees);

    if (fees == 5000)
    {
        printf("You can Join CCC Course...");
    }
    else if (fees == 6500)
    {
        printf("You can Join Tally Accounting Course...");
    }
    else if (fees == 35000)
    {
        printf("You can Join MERN Stack Development Course...");
    }
    else
    {
        printf("enter Valid Fees...");
    }

    return 0;
}