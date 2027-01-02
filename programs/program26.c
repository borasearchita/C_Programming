#include<stdio.h>
#include<stdlib.h>


int main()
{
    char sName[30];
    printf("Enter Your name :\n");
    scanf("%[^'\n']s",&sName);  //this means accept the input till user presses enter

    printf("Welcome %s\n",sName);

    return EXIT_SUCCESS;
}