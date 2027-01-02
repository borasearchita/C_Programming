#include<stdio.h>
#include<stdlib.h>

int CountChar(char FName[], char Ch)
{
    FILE *fp = NULL;
    char ch;
    int iCnt = 0;

    fp = fopen(FName, "r");

    if(fp == NULL)
    {
        printf("Unable to open file\n");
        return -1;
    }

    while((ch = fgetc(fp)) != EOF)
    {
        if(ch == Ch)
        {
            iCnt++;
        }
    }

    fclose(fp);

    return iCnt;
}

int main()
{
    char FileName[30];
    int iRet = 0;
    char cValue;

    printf("Enter file name: ");
    scanf("%s", FileName);

    printf("Enter the character: ");
    scanf(" %c", &cValue);

    iRet = CountChar(FileName, cValue);

    if(iRet != -1)
    {
        printf("Frequency of %c is %d\n", cValue, iRet);
    }

    return 0;
}