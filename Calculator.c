#include <stdio.h>

/* First GITHUB project thing. */
/*You are welcome!*/
/* Calculator in C! */

void DisplayCalc();
char GetOperator();
double GetNumber(const char* prompt);
void RunCalculator();
int AskToPlayAgain();

int main()
{
    do 
    {
        RunCalculator();
    } while (AskToPlayAgain());

    printf("Thank you for using my program! \n");

    return 0;
}

void RunCalculator()
{
    DisplayCalc();
    
    char userOperator = GetOperator();
    
    double firstNumber = GetNumber("Enter the first number: ");
    double secondNumber = GetNumber("Enter the second number: ");
    double result;

    switch(userOperator) 
    {
        case '+': 
            result = firstNumber + secondNumber; 
            printf("Result: %.2lf + %.2lf = %.2lf\n", firstNumber, secondNumber, result);
            break;
        case '-': 
            result = firstNumber - secondNumber; 
            printf("Result: %.2lf - %.2lf = %.2lf\n", firstNumber, secondNumber, result);
            break;
        case '*': 
            result = firstNumber * secondNumber; 
            printf("Result: %.2lf * %.2lf = %.2lf\n", firstNumber, secondNumber, result);
            break;
        case '/': 
            if (secondNumber == 0) 
            {
                printf("Error: Cannot divide by zero.\n");
            } 
            else 
            {
                result = firstNumber / secondNumber;
                printf("Result: %.2lf / %.2lf = %.2lf\n", firstNumber, secondNumber, result);
            }
            break;
    }
}

int AskToPlayAgain()
{
    char playAgain;
    printf("\nDo you want to calculate again? (y/n): ");
    scanf(" %c", &playAgain);
    printf("\n");
    
    /* Returns 1 (true) if 'y' or 'Y', otherwise 0 (false) */
    return (playAgain == 'y' || playAgain == 'Y'); 
}

void DisplayCalc()
{
    printf("-----------------------\n");
    printf("|                     |\n");
    printf("|     Calculator!     |\n");
    printf("|                     |\n");
    printf("-----------------------\n");
}

char GetOperator()
{
    int done = 0;
    char userOperator;

    while (done != 1)
    {
        printf("Enter the symbol of the Type of Calculating you are going to do (+,-,*,/): ");
        scanf(" %c", &userOperator);
        
        if (userOperator == '+' || userOperator == '-' || userOperator == '*' || userOperator == '/')
        {
            done = 1;
        }
        else
        {
            printf("Invalid input! Try again!\n\n");
        }
    }
    
    return userOperator;
}

double GetNumber(const char* prompt)
{
    double number;
    int status;
    
    while (1) 
    {
        printf("%s", prompt);
        status = scanf("%lf", &number);
        
        if (status == 1) 
        {
            /* Input was a valid number */
            return number;
        } 
        else 
        {
            /* Input was invalid (e.g., a letter). Clear the input buffer to prevent an infinite loop. */
            printf("Invalid input! Please enter a valid number.\n\n");
            while (getchar() != '\n'); 
        }
    }
}