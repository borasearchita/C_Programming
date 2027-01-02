#include<stdio.h>
#include<stdlib.h>


int main()
{
    char sName[30];
    int iAge = 0;
    float fMarks = 0.0f;

    printf("Enter Your name :\n");
    scanf("%[^'\n']s",&sName);  //enter remains in input buffer

    printf("Enter Your age : \n");
    scanf("%d",&iAge);

    printf("Enter Your Marks : \n");
    scanf("%f",&fMarks);

    printf("Welcome %s\n",sName);
    printf("Your age  is : %d\n",iAge);
    printf("Your MARKS : %f\n", fMarks);

    return EXIT_SUCCESS;
}