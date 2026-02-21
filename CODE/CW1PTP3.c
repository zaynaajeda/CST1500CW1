#include <stdio.h>      //provides input and output functions

int main() {
    int score;  //declaring variable to store exam score
    score = 0;  //initialise score value of 0 to prevent error in while loop
    
    //do loop to execute codes within atleast once until user inputs -1
    do
    {
        //prompts user to enter exam score
        printf("Enter exam score(Enter '-1' to stop): ");
        scanf("%d", &score);
        
        //ensure that score is between -1 and 100
        while (score < -1 || score > 100)
        {
            //error message from wrong input of exam score
            printf("Incorrect exam score! Exam score should be between 0 and 100.\n");
            
            //prompt user to re-enter exam score
            printf("Enter exam score(Enter '-1' to stop): ");
            scanf("%d", &score);
        }
        
        //conditional statements for classification of exam scores
        if (score >= 0 && score <= 39)
        {
            printf("Your exam score is %d which is a FAIL.\n", score);
        }
        else if (score >= 40 && score <= 49)
        {
            printf("Your exam score is %d which is a THIRD.\n", score);
        }
        else if (score >= 50 && score <= 59)
        {
            printf("Your exam score is %d which is a LOWER SECOND.\n", score);
        }
        else if (score >= 60 && score <= 69)
        {
            printf("Your exam score is %d which is a UPPER SECOND.\n", score);
        }
        else if (score >= 70 && score <= 100)
        {
            printf("Your exam score is %d which is a FIRST.\n", score);
        }
        
        
    }
    while (score != -1);    //condition for do while loop
    
    return 0;   //indicates that program ended successfully
}