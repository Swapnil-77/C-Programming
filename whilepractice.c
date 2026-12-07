
#include <stdio.h>

int main() {

    // 1. Print numbers from 1 to 10
    /*
    int i = 1;

    while (i <= 10) {
        printf("%d\n", i);
        i++;
    }
    */


    // 2. Print even numbers from 1 to 20
    /*
    int i = 1;

    while (i <= 20) {
        if (i % 2 == 0) {
            printf("%d\n", i);
        }
        i++;
    }
    */


    // 3. Print multiplication table of 5
    /*
    int i = 1;

    while (i <= 10) {
        printf("5 x %d = %d\n", i, 5 * i);
        i++;
    }
    */


    // 4. Print numbers from 10 to 1
    /*
    int i = 10;

    while (i >= 1) {
        printf("%d\n", i);
        i--;
    }
    */


    // 5. Addition of numbers from 1 to 10

    int i = 1;
    int sum = 0;

    while (i <= 10) {
        sum = sum + i;
        i++;
    }

    printf("Addition = %d\n", sum);


    return 0;
}