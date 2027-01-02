#include<stdio.h>
#include<stdlib.h>

int CountSmall(char FName[])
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
        if(ch >= 'a' && ch <= 'z')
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

    printf("Enter file name: ");
    scanf("%29s", FileName);

    iRet = CountSmall(FileName);

    if(iRet != -1)
    {
        printf("Number of Small characters are %d\n", iRet);
    }

    return 0;
}