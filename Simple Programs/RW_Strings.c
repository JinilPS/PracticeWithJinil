#include <stdio.h>

int main()
{
    char str[100];
    printf("enter a string\n");
    //scanf("%s", &str);
    fgets(str, sizeof(str), stdin);
    
    printf("The entered string is %s", str);
    return 0;
}
