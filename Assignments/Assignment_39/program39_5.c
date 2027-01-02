#include<stdio.h>

int main()
{
    char Fname[100];
    char Data[100];
    FILE *fp = NULL;

    printf("Enter file name: ");
    scanf("%s", Fname);

    printf("Enter string: ");
    scanf(" %[^\n]", Data);

    fp = fopen(Fname, "a");

    if(fp == NULL)
    {
        printf("Unable to open file.\n");
        return 1;
    }

    fprintf(fp, "%s\n", Data);

    printf("String written successfully at the end of file.\n");

    fclose(fp);

    return 0;
}