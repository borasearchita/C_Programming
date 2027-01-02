#include<stdio.h>
#include<stdlib.h>

void DisplayN(char FName[], int iSize)
{
    FILE *fp = NULL;
    char ch;
    int iCnt = 0;

    fp = fopen(FName, "r");

    if(fp == NULL)
    {
        printf("Unable to open file\n");
        return;
    }

    while(iCnt < iSize && (ch = fgetc(fp)) != EOF)
    {
        printf("%c", ch);
        iCnt++;
    }

    fclose(fp);
}

int main()
{
    char FileName[30];
    int iValue = 0;

    printf("Enter file name: ");
    scanf("%29s", FileName);

    printf("Enter the number of characters: ");
    scanf("%d", &iValue);

    DisplayN(FileName, iValue);

    return 0;
}