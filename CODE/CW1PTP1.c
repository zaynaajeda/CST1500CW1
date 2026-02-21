#include<stdio.h>   //provides input and output functions

int main() 
{
    //declaring arrays to store strings
    char name[50];
    char programme[50];
    char reason[100];
    
    //declaration of variables
    int stud_id, num1, num2, count, digit_stud_id, add, subtract, multiply;
    float divide;
    
    //assigning valid length of is value of 7
    int length_id = 7;
    
    //prompt user to enter his name
    printf("Enter your name: ");
    //fgets() function to read and store multiple words entered in 'name'
    fgets(name, sizeof(name), stdin); 
    
    //do while loop to execute codes atleast once before comparing to condition
    do 
    {
        //initialising count value of 0 for number of digits in id
        count = 0;
        
        //prompt user to enter his student id
        //starts to enter after 0 as 0 cannot be store before a number
        printf("Enter your student id: M0");   
        scanf("%d", &stud_id);
        
        //use of another variable to store id for manipulation of its data
        digit_stud_id = stud_id;
        
        //counting number of digits in id and ensures it is 7 after M0
        do 
        {
            //reducing number of digits in id by 1
            digit_stud_id /= 10;
            
            //incrementing count as one digit is removed
            ++ count;
        }    
        while (digit_stud_id != 0); //loop is executed until no digit is left
        
        //checks if number of digits in id (count) = 7 (length_id)
        if (count != length_id)
            {
            //error message to inform user id must have 7 digits after M0    
            printf("Your id must be %d digits long\n", length_id);
            }
    }   
    while (count != length_id);//loop continues to execute until id has 7 digits
    
    //idiom used to clear input buffer of all leftover characters
    //used after each scanf() when both gets() and scanf() are used
    while (getchar() != '\n');
    
    //prompt user to enter his degree programme
    printf("Enter your Degree Programme: ");
    fgets(programme, sizeof(programme), stdin); //fgets() to read and store multiple words in variable
    
    //prompt user to enter reason of his study
    printf("Why are you studying %s? ", programme);
    fgets(reason, sizeof(reason), stdin); //fgets() function to read line of text
    
    //display name, degree of programme and reason of study of user
    printf("Name: %s\nStudent id: M0%d\nDegree Programme: %s\nReason to study %s: %s\n", name, stud_id, programme, programme, reason);
 
    //store last digit of id in num1
    num1 = stud_id % 10; 
    
    //store second last digit of id in num2
    num2 = (stud_id / 10) % 10;
    
    //arithmetic operations using the 2 numbers in id
    add = num1 + num2;
    subtract = num1 - num2;
    divide = (float)num1 / num2;
    multiply = num1 * num2;
    
    printf("Using numbers %d and %d from id for arithmetic operations,\n", num1, num2);
    
    //display calculations and their nresult 
    printf("%d + %d = %d\n", num1, num2, add);
    printf("%d - %d = %d\n", num1, num2, subtract);
    printf("%d / %d = %.2f\n", num1, num2, divide);
    printf("%d * %d = %d\n", num1, num2, multiply);
    
    return 0;   //Indicates that program ended successfully
}    