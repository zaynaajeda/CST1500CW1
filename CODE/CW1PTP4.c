#include <stdio.h>      //provides input and output functions
#include <string.h>     //includes function for manipulation of strings(strcmp)

int main()
{
    int num, i, attempt;     //Declaring variables
    
    #define max_attempt 3   //Defining constant for maximum attempts-cannot change throughout program
    
    //Declaring arrays for storing strings
    char name[20];
    char correct_pass[20] = "cannotguess";  //Giving a preset sentinel value of password
    char guess_pass[20];
    
    //Prompt user to enter number of times he wants his name to be displayed
    printf("Enter a whole positive number: ");
    scanf("%d", &num);
    
    //Prevents user to enter a negative number to avoid error message
    while (num < 0)
    {
        printf("Number cannot be negative!\n");
        printf("Enter a whole POSITIVE number: ");
        scanf("%d", &num);
    }
    
    //Prompt user to enter his name
    printf("Enter your name: ");
    scanf("%s", name);
    
    printf("Printing your name %d times:\n", num);      //Display message to notify user of printName method
    
    //printName method
    //for loop to print name number of times entered by user
    for (i = 0; i < num; i++)
    {
        printf("%d. %s\n", (i+1), name); //Numbering number of times name is displayed
    }
    
    //Welcome message for user and displaying instructions
    printf("Welcome user %s, \n\t------You have to guess a password!------\n", name);
    printf("Instructions:\n");
    printf("1. You have only %d attempts.\n", max_attempt);
    printf("2. The password is %ld characters long.\n", strlen(correct_pass));
    printf("3. The password contains only alphabetic letters.\n");
    printf("\t------Guessing password------\n");
    
    //for loop to increment and keep count of number of attempts password is guessed
    //loop stops at attempt 3 or when password is guessed correctly
    for (attempt = 1; attempt < 4; attempt++)
    {
        printf("Attempt number %d:\n", attempt);    //Output the number of attempt user is at
        
        //Prompt user to guess password
        printf("Enter password: ");
        scanf("%s", guess_pass);
        
        //condition statement to verify if guessed passsword is correct
        if (strcmp(correct_pass, guess_pass) != 0)  //strcmp() compares value of both strings
        {
            printf("Incorrect password! Try again!\n");     //notify user that password is wrong
        }
        else
        {
            break;  //terminates for loop is both strings(passwords) match
        }
    }
    
    //display output
    if (strcmp(correct_pass, guess_pass) != 0)      //check if both passwords are equal
    {
        //inform user he is locked out
        printf("You have reached the maximum attempts for guessing the password.\n");
        printf("Bad luck %s, you took %d attempts, you are locked out!\n", name, attempt-1); //attempt-1 to display 3 attempts not 4
    }
    else
    {
        //inform user he guessed the password correctly
        printf("Well done %s, you got the password right in %d attempts!", name, attempt);
    }
    
    return 0;   //indicates that program ended successfully
}
