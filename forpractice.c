
#include <stdio.h>

int main() {

    // 1. Print numbers from 1 to 10
    /*
    int i;

    for (i = 1; i <= 10; i++) {
        printf("%d\n", i);
    }
    */


    // 2. Print even numbers from 1 to 20
    /*
    int i;

    for (i = 1; i <= 20; i++) {
        if (i % 2 == 0) {
            printf("%d\n", i);
        }
    }
    */


    // 3. Print multiplication table of 5
    /*
    int i;

    for (i = 1; i <= 10; i++) {
        printf("5 x %d = %d\n", i, 5 * i);
    }
    */


    // 4. Print numbers from 10 to 1
    /*
    int i;

    for (i = 10; i >= 1; i--) {
        printf("%d\n", i);
    }
    */


    // 5. Addition of numbers from 1 to 10

    int i;
    int sum = 0;

    for (i = 1; i <= 10; i++) {
        sum = sum + i;
    }

    printf("Addition = %d\n", sum);


    return 0;
}