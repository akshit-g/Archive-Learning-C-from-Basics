#include<stdio.h>

int main()
{
    char string1[100];
    char string2[100];
    int i = 0;

    printf("Enter any string: ");
    scanf("%s", string1);

    printf("ASCII values of each characters of given string: ");
    while(string1[i])
         printf("%d ", string1[i++]);
    return 0;

    printf("Enter 2nd string: ");
    scanf("%s", string2);

}