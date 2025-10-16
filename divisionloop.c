#include<stdio.h>
#include<stdbool.h>

///////////////////////////////////////////////////////////////////////////////////////
//
// Function Decleration
//
///////////////////////////////////////////////////////////////////////////////////////

bool CheckDivision(int iNo1, int iNo2)
{
    if((iNo1 % iNo2)== 0)
    {
        return true;
    }
    else
    {
        return false;
    }
}

///////////////////////////////////////////////////////////////////////////////////////
//
// Main Function Decleration
//
///////////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iValue1 = 0;
    int iValue2 = 0;
    bool bRet = false;

    printf("Enter the First Number : \n");
    scanf("%d",&iValue1);


    printf("Enter the Second Number : \n");
    scanf("%d",&iValue2);

    bRet = CheckDivision(iValue1, iValue2);

    if(bRet == true)
    {
        printf("It is Completely Divisible");
    
    }
    else
    {
        printf("It is Not Divisible");
    }

    return 0;
}