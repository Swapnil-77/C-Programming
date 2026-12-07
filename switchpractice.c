
#include <stdio.h>

int main() {

    // 1. Display Day of the Week
    /*
    int day = 3;

    switch(day) {
        case 1:
            printf("Monday\n");
            break;

        case 2:
            printf("Tuesday\n");
            break;

        case 3:
            printf("Wednesday\n");
            break;

        case 4:
            printf("Thursday\n");
            break;

        case 5:
            printf("Friday\n");
            break;

        default:
            printf("Invalid day\n");
    }
    */


    // 2. Simple Calculator
    /*
    int a = 10, b = 5;
    char op = '+';

    switch(op) {
        case '+':
            printf("Addition = %d\n", a + b);
            break;

        case '-':
            printf("Subtraction = %d\n", a - b);
            break;

        case '*':
            printf("Multiplication = %d\n", a * b);
            break;

        case '/':
            printf("Division = %d\n", a / b);
            break;

        default:
            printf("Invalid operator\n");
    }
    */


    // 3. Display Month Name
    /*
    int month = 5;

    switch(month) {
        case 1:
            printf("January\n");
            break;

        case 2:
            printf("February\n");
            break;

        case 3:
            printf("March\n");
            break;

        case 4:
            printf("April\n");
            break;

        case 5:
            printf("May\n");
            break;

        default:
            printf("Invalid month\n");
    }
    */


    // 4. Check Vowel or Consonant
    /*
    char ch = 'a';

    switch(ch) {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
            printf("Vowel\n");
            break;

        default:
            printf("Consonant\n");
    }
    */


    // 5. Traffic Signal
    int signal = 1;

    switch(signal) {
        case 1:
            printf("Red - Stop\n");
            break;

        case 2:
            printf("Yellow - Wait\n");
            break;

        case 3:
            printf("Green - Go\n");
            break;

        default:
            printf("Invalid signal\n");
    }

    return 0;
}