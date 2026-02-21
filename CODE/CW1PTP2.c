#include <stdio.h>      //provides input and output functions

int main()
{
    char name[20];      //declaring array to store string for name
    int num1, num2, add, subtract, multiply;    //declaring variables
    float divide;
    
    //prompt user to enter his name
    printf("Enter your name: ");
    scanf("%s", name);
    
    //prompt user to enter first number
    printf("Enter a first number: ");
    scanf("%d", &num1);
    
    //prompt user to enter second number
    printf("Enter a second number: ");
    scanf("%d", &num2);
    
    //prevent user to enter '0' as num2-can cause zeroDivision error
    while (num2 == 0)
    {
        //error message
        printf("Invalid! You cannot enter 0!\n");
        
        //prompt user to re-enter second number
        printf("Enter a second number: ");
        scanf("%d", &num2);        
    }
    
    //arithmetic operations using both numbers
    add = num1 + num2;
    subtract = num1 - num2;
    divide = (float)num1 / num2;
    multiply = num1 * num2;
    
    //display name os user and result of each arithmetic operations
    printf("%s has entered %d and %d. %d + %d equals to %d.\n", name, num1, num2, num1, num2, add);
    printf("%s has entered %d and %d. %d - %d equals to %d.\n", name, num1, num2, num1, num2, subtract);
    printf("%s has entered %d and %d. %d / %d equals to %.2f.\n", name, num1, num2, num1, num2, divide);
    printf("%s has entered %d and %d. %d * %d equals to %d.\n", name, num1, num2, num1, num2, multiply);
    
    return 0;   //Indicates that program ended successfully
}