#include<stdio.h>
int main()
{
    int score;
    char grade;

    printf("Enter your score: ");
    scanf("%d",&score);

    score >= 80 ? (grade='A') :
    score >= 70 ? (grade='B') :
    score >= 60 ? (grade='C') :
    score >= 40 ? (grade='D') : (grade='F');

    printf("Your grade is %c\n",grade);

    switch(grade)
    {
        case 'A':
            printf("Excellent work!\n");
            break;

        case 'B':
            printf("Well done\n");
            break;

        case 'C':
            printf("Good job\n");
            break;

        case 'D':
            printf("You passed, but you could do better\n");
            break;

        case 'F':
            printf("Sorry, you failed\n");
            break;
    }

    if(grade != 'F')
    {
        printf("Congratulations! You are eligible for the next level.");
    }
    else
    {
        printf("Please try again next time.");
    }

    return 0;
}