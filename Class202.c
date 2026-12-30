#include <stdio.h>
#include <string.h>
int main()
{
    char first_name[1000], initial[1000], name[2000];
    int len, limit;

    printf("Enter the first name:\n");
    scanf("%s", first_name);
    printf("Enter the initial:\n");
    scanf("%s", initial);
    printf("Enter the limit:\n");
    scanf("%d", &limit);

    strcpy(name, first_name);
    strcat(name, " ");
    strcat(name, initial);
    len = strlen(name);

    printf("Combined name: %s\n", name);
    printf("The length of name: %d\n", len);

    if (len <= limit)
    {
        printf("Name fits on the wrist band\n");
    }
    else
    {
        printf("Name does not fit on wrist band\n");
    }
    return 0;
}
