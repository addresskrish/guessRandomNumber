#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int number(int random);
int number1(int random1);
int number2(int random2);

int big(int n, int random);
int big1(int n,int random1);
int big2(int n,int random2);

int x = 0;
int y = 0;
int z = 0;
int k = 0;

int main() {
    system("CLS");
    srand(time(NULL));
    int random = rand() % 100 + 1;
    int random1 = rand() % 500 + 1;
    int random2 = rand() % 1000 + 1;
    int num;
    printf("* GUESS RANDOM NUMBER CREATED BY KRARMJEET CHAUHAN (KRISH)");
    printf("\n\n*** Choose Your Level             ***");
    printf("\n*** Press No.1 For Eazy Level     *** ");
    printf("\n*** Press No.2 For Mideam Level   ***");
    printf("\n*** Press No.3 For Hard Level     ***");
    printf("\n\nEnter Your Level : ");
    scanf("%d", &num);
    switch (num) {
        case 1:
            printf("\n\nYou Choose Eazy Level\n\n");
            printf("You Have Only 15 Chance to Finish Game\n\n");
            printf("Number Between 1 To 100\n");
            number(random);
            break;

        case 2:
            printf("\n\nYou Choose Mideam Level\n\n");
            printf("You Have Only 10 Chance to Finish Game\n\n");
            printf("Number Between 1 To 500\n");
            number1(random1);
            break;

        case 3:
            printf("\n\nYou Choose Hard Level\n\n");
            printf("You Have Only 7 Chance to Finish Game\n\n");
            printf("Number Between 1 To 1000\n");
            number2(random2);
            break;

        default :
        printf("\nSelected Mode is Incorrect");
        break;
    }
    return 0;
}

int number(int random) {
    if(k < 1)
    {
    int m;
    printf("\nEnter a Number\n");
    printf("\nNo 1 For Hint");
    printf("\nNo 2 For Continue Game");
    printf("\nEnter a Number Hint Or Continue Game : ");
    scanf("%d", &m);
    switch (m) {
        case 1:
            if (random % 2 == 0) {
                printf("\nThe random number is even.");
                k++;
                number(random);
            } else {
                printf("\nThe random number is odd.");
                k++;
                number(random);
            }
            break;
        case 2:
            if (x < 15) {
                int n;
                printf("\n\nEnter a Number : ");
                scanf("%d", &n);
                k++;
                big(n, random);
            } else {
                printf("\n\nThe Answer is : %d",random);
                printf("\n\n*** Game Over ***");
            }
            break;
        default:
            printf("\nYou Choose Another Number");
            break;
    }    
    }
    else
    {
        if (x < 15) {
                int n;
                printf("\n\nEnter a Number : ");
                scanf("%d", &n);
                big(n, random);
            } else {
                printf("\n\nThe Answer is : %d",random);
                printf("\n\n*** Game Over ***");
            }
    }        
    return 0;
}

int number1(int random1) {
    if(k < 1)
    {
    int m;
    printf("\nEnter a Number\n");
    printf("\nNo 1 For Hint");
    printf("\nNo 2 For Continue Game");
    printf("\nEnter a Number Hint Or Continue Game : ");
    scanf("%d", &m);
    switch (m) {
        case 1:
            if (random1 % 2 == 0) {
                printf("\nThe random number is even.");
                k++;
                number1(random1);
            } else {
                printf("\nThe random number is odd.");
                k++;
                number1(random1);
            }
            break;
        case 2:
            if (y < 10) {
                int n;
                printf("\n\nEnter a Number : ");
                scanf("%d", &n);
                k++;
                big1(n, random1);
            } else {
                printf("\n\nThe Answer is : %d",random1);
                printf("\n\n*** Game Over ***");
            }
            break;
        default:
            printf("\nYou Choose Another Number");
            break;
    }    
    }
    else
    {
        if (y < 10) {
                int n;
                printf("\n\nEnter a Number : ");
                scanf("%d", &n);
                big1(n, random1);
            } else {
                printf("\n\nThe Answer is : %d",random1);
                printf("\n\n*** Game Over ***");
            }
    }        
    return 0;
}

int number2(int random2) {
    if(k < 1)
    {
    int m;
    printf("\nEnter a Number\n");
    printf("\nNo 1 For Hint");
    printf("\nNo 2 For Continue Game");
    printf("\nEnter a Number Hint Or Continue Game : ");
    scanf("%d", &m);
    switch (m) {
        case 1:
            if (random2 % 2 == 0) {
                printf("\nThe random number is even.");
                k++;
                number2(random2);
            } else {
                printf("\nThe random number is odd.");
                k++;
                number2(random2);
            }
            break;
        case 2:
            if (z < 7) {
                int n;
                printf("\n\nEnter a Number : ");
                scanf("%d", &n);
                k++;
                big2(n, random2);
            } else {
                printf("\n\nThe Answer is : %d",random2);
                printf("\n\n*** Game Over ***");
            }
            break;
        default:
            printf("\nYou Choose Another Number");
            break;
    }    
    }
    else
    {
        if (z < 7) {
                int n;
                printf("\n\nEnter a Number : ");
                scanf("%d", &n);
                big2(n, random2);
            } else {
                printf("\n\nThe Answer is : %d",random2);
                printf("\n\n*** Game Over ***");
            }
    }        
    return 0;
}

int big(int n, int random) {
    if (n > random) {
        if (n < random) {
            printf("Number is Bigger But Very Close");
            printf("\nTry Another Number ");
            x++;
            number(random);
        } else if (n < random) {
            printf("Number is Bigger But Close");
            printf("\nTry Another Number ");
            x++;
            number(random);
        } else {
            printf("Number is Too Bigger");
            printf("\nTry Another Number ");
            x++;
            number(random);
        }
    } else if (n < random) {
        if (n > random) {
            printf("Number is Lower But Very Closer");
            printf("\nTry Another Number ");
            x++;
            number(random);
        } else if (n > random) {
            printf("Number is Lower But Closer");
            printf("\nTry Another Number ");
            x++;
            number(random);
        } else {
            printf("Number is Too Lower");
            printf("\nTry Another Number ");
            x++;
            number(random);
        }
    } else {
        printf("Your Answer is Correct ");
    }
    return 0;
}

int big1(int n, int random1) {
    if (n > random1) {
        if (n < random1) {
            printf("Number is Bigger But Very Close");
            printf("\nTry Another Number ");
            y++;
            number1(random1);
        } else if (n < random1) {
            printf("Number is Bigger But Close");
            printf("\nTry Another Number ");
            y++;
            number1(random1);
        } else {
            printf("Number is Too Bigger");
            printf("\nTry Another Number ");
            y++;
            number1(random1);
        }
    } else if (n < random1) {
        if (n > random1) {
            printf("Number is Lower But Very Closer");
            printf("\nTry Another Number ");
            y++;
            number1(random1);
        } else if (n > random1) {
            printf("Number is Lower But Closer");
            printf("\nTry Another Number ");
            y++;
            number1(random1);
        } else {
            printf("Number is Too Lower");
            printf("\nTry Another Number ");
            y++;
            number1(random1);
        }
    } else {
        printf("Your Answer is Correct ");
    }
    return 0;
}


int big2(int n, int random2) {
    if (n > random2) {
        if (n < random2) {
            printf("Number is Bigger But Very Close");
            printf("\nTry Another Number ");
            z++;
            number2(random2);
        } else if (n < random2) {
            printf("Number is Bigger But Close");
            printf("\nTry Another Number ");
            z++;
            number2(random2);
        } else {
            printf("Number is Too Bigger");
            printf("\nTry Another Number ");
            z++;
            number2(random2);
        }
    } else if (n < random2) {
        if (n > random2) {
            printf("Number is Lower But Very Closer");
            printf("\nTry Another Number ");
            z++;
            number2(random2);
        } else if (n > random2) {
            printf("Number is Lower But Closer");
            printf("\nTry Another Number ");
            z++;
            number2(random2);
        } else {
            printf("Number is Too Lower");
            printf("\nTry Another Number ");
            z++;
            number2(random2);
        }
    } else {
        printf("Your Answer is Correct ");
    }
    return 0;
}