#include<stdio.h>

int main()
{
    char Fname[100];
    FILE *fp = NULL;

    printf("Enter file name: ");
    scanf("%s", Fname);

    fp = fopen(Fname, "r");

    if(fp == NULL)
    {
        printf("Unable to open file.\n");
    }
    else
    {
        printf("File opened successfully.\n");
        fclose(fp);
    }

    return 0;
}