#include<stdio.h>
int main()
{
    //sizeof operator
    printf("Size of int = %zu bytes\n", sizeof(int));
    printf("Size of float = %zu bytes\n", sizeof(float));
    printf("Size of char = %zu bytes\n", sizeof(char));

    //ASCII Example
    int a = 65;
    char ch = a;  // converting int to char
    printf("ASCII value %d = character '%c'\n", a, ch);
    return 0;
}