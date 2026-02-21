#include <stdio.h>

int main()
{   //Declaration of variables to store numeric values
    int num1, num2, sum, difference, product, quotient;
    
    //Declaration of pointers for each variables above
    int* p_num1 = &num1;
    int* p_num2 = &num2;
    int* p_sum = &sum;
    int* p_difference = &difference;
    int* p_product = &product;
    int* p_quotient = &quotient;
    
    //Prompt user to enter 2 numbers for calculations
    printf("Enter first number: ");
    scanf("%d", &num1);
    
    printf("Enter second number: ");
    scanf("%d", &num2);
    
    //Use of while loop to prevent user to enter 0 to avoid zero division error when calculating quotient
    while (num2 == 0)
    {
        printf("You cannot enter 0 for second number!\n");  //Error message
        printf("Enter second number: ");        //Prompt user to enter second number again
        scanf("%d", &num2);
    }
    
    //Display memory address of numbers entered by using pointers
    printf("Memory address of value %d entered = %p\n", num1, p_num1);
    printf("Memory address of value %d entered = %p\n", num2, p_num2);
    
    //Arithmetic calculations of numbers entered
    sum = num1 + num2;
    difference = num1 - num2;
    product = num1 * num2;
    quotient = num1 / num2;
    
    
    //Output memory address of results of above calculations
    printf("Memory address of %d (%d + %d) = %p\n", sum, num1, num2, p_sum);
    printf("Memory address of %d (%d - %d) = %p\n", difference, num1, num2, p_sum);
    printf("Memory address of %d (%d * %d) = %p\n", product, num1, num2, p_sum);
    printf("Memory address of %d (%d / %d) = %p\n", quotient, num1, num2, p_sum);

    return 0;   //Indicates that program ended successfully
}