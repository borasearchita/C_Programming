#include<stdio.h>

int main()
{
    char Fname[100];
    FILE *fp = NULL;
    long int Size;

    printf("Enter file name: ");
    scanf("%s", Fname);

    fp = fopen(Fname, "r");

    if(fp == NULL)
    {
        printf("Unable to open file.\n");
        return 1;
    }

    fseek(fp, 0, SEEK_END);

    Size = ftell(fp);

    printf("File size is %ld bytes\n", Size);

    fclose(fp);

    return 0;
}