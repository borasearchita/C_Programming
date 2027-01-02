#include<stdio.h>

int main()
{
    char Fname[100];
    int Data;
    FILE *fp = NULL;

    printf("Enter file name: ");
    scanf("%s", Fname);

    fp = fopen(Fname, "r");

    if(fp == NULL)
    {
        printf("Unable to open file.\n");
        return 1;
    }

    printf("Contents of file are:\n");

    while((Data = fgetc(fp)) != EOF)
    {
        printf("%c", Data);
    }

    fclose(fp);

    return 0;
}