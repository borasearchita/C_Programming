#include<stdio.h>

int main()
{
    char Fname[100];
    FILE *fp = NULL;

    printf("Enter file name: ");
    scanf("%s", Fname);

    fp = fopen(Fname, "w");

    if(fp == NULL)
    {
        printf("Unable to create file.\n");
    }
    else
    {
        printf("File created successfully.\n");
        fclose(fp);
    }

    return 0;
}