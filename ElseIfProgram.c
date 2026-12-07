#include <stdio.h>

int main() {

    // 1. Positive, Negative or Zero
    /*
    int a = -5;

    if (a > 0) {
        printf("Number is positive\n");
    }
    else if (a < 0) {
        printf("Number is negative\n");
    }
    else {
        printf("Number is zero\n");
    }
    */


    // 2. Student Grade
    /*
    int marks = 75;

    if (marks >= 90) {
        printf("Grade A\n");
    }
    else if (marks >= 70) {
        printf("Grade B\n");
    }
    else if (marks >= 50) {
        printf("Grade C\n");
    }
    else {
        printf("Fail\n");
    }
    */


    // 3. Largest of Two Numbers
    /*
    int a = 20;
    int b = 30;

    if (a > b) {
        printf("A is greater\n");
    }
    else if (b > a) {
        printf("B is greater\n");
    }
    else {
        printf("Both are equal\n");
    }
    */


    // 4. Age Category
    /*
    int age = 16;

    if (age < 13) {
        printf("Child\n");
    }
    else if (age < 20) {
        printf("Teenager\n");
    }
    else if (age < 60) {
        printf("Adult\n");
    }
    else {
        printf("Senior citizen\n");
    }
    */


    // 5. Divisible by 2 or 3
    int n = 9;

    if (n % 2 == 0) {
        printf("Divisible by 2\n");
    }
    else if (n % 3 == 0) {
        printf("Divisible by 3\n");
    }
    else {
        printf("Not divisible by 2 or 3\n");
    }

    return 0;
}