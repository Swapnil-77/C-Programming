//Factorail using recursion
// #include<stdio.h>

// int fact(int n){
//     if(n==0 || n==1){
//         return 1;
//     }
//     else{
//         return n*fact(n-1);
//     }
// }

// int main(){
//     int n;
//     printf("Enter Positve Number:");
//     scanf("%d",&n);
//     printf("The factorial of %d is = %d",n,fact(n));
// }


//Sum of n numbers
// #include <stdio.h>

// int sum(int n) {
//     if (n == 0) {
//         return 0;
//     }

//     return n + sum(n - 1);
// }

// int main() {
//     int n;

//     printf("Enter a number: ");
//     scanf("%d", &n);

//     printf("Sum = %d", sum(n));
// }


//Even Num till 50
// #include <stdio.h>

// void even(int n) {
//     if (n > 50) {
//         return;
//     }

//     printf("%d ", n);

//     even(n + 2);
// }

// int main() {
//     even(2);

//     return 0;
// }


//Odd Num till 50
// #include <stdio.h>

// void Odd(int n) {
//     if (n > 50) {
//         return;
//     }

//     printf("%d ", n);

//     Odd(n + 2);
// }

// int main() {
//     Odd(1);

//     return 0;
// }

//1. Take 3 inputs and print the smallest number
// #include <stdio.h>

// int main() {
//     int a, b, c;

//     printf("Enter 3 numbers: ");
//     scanf("%d %d %d", &a, &b, &c);

//     if (a < b && a < c) {
//         printf("Smallest = %d", a);
//     }
//     else if (b < a && b < c) {
//         printf("Smallest = %d", b);
//     }
//     else {
//         printf("Smallest = %d", c);
//     }
// }


//2.Take an input and print the cube of that number
// #include <stdio.h>

// int main() {
//     int n, cube;

//     printf("Enter a number: ");
//     scanf("%d", &n);

//     cube = n * n * n;

//     printf("Cube = %d", cube);
// }

//3. Take an input and check whether it is palindrome or not
// #include <stdio.h>

// int main() {
//     int n, rev = 0, rem, temp;

//     printf("Enter number: ");
//     scanf("%d", &n);

//     // original number store karel
//     temp = n;

//     while (n > 0) {

//         // Last digit bhetel
//         rem = n % 10;

//         // digit madhe rev no. add karel
//         rev = rev * 10 + rem;

//         // Remove last digit
//         n = n / 10;
//     }

//     // Compare karrel
//     if (temp == rev)
//         printf("Palindrome");
//     else
//         printf("Not Palindrome");

//     return 0;
// }

//4 Take a input from user and check it is armstrong or not
// #include <stdio.h>

// int main() {
//     int n, temp, rem, sum = 0;

//     printf("Enter number: ");
//     scanf("%d", &n);

//     // original no store karel
//     temp = n;

//     while (n > 0) {

//         // Last digit bhetel
//         rem = n % 10;

//         sum = sum + rem * rem * rem;

//         // last remove karel
//         n = n / 10;
//     }

//     // Compare original number and sum
//     if (temp == sum) {
//         printf("Armstrong Number");
//     }
//     else {
//         printf("Not Armstrong Number");
//     }

//     return 0;
// }

//Q.Reverse a Number Using Recursion in C

// #include <stdio.h>

// int reverse(int n, int rev) {

//     // Stop when number becomes 0
//     if (n == 0) {
//         return rev;
//     }

//     // Get last digit and add it to reverse
//     rev = rev * 10 + n % 10;

//     // Remove last digit and call function again
//     return reverse(n / 10, rev);
// }

// int main() {
//     int n, result;

//     // Take number from user
//     printf("Enter number: ");
//     scanf("%d", &n);

//     // Call recursive function
//     result = reverse(n, 0);

//     // Print reversed number
//     printf("Reverse = %d", result);

//     return 0;
// }

//Q.Find the Power of a Number Using Recursion in C

// #include <stdio.h>

// int power(int base, int exp) {

//     // Stop when exponent becomes 0
//     if (exp == 0) {
//         return 1;
//     }

//     // Multiply base recursively
//     return base * power(base, exp - 1);
// }

// int main() {
//     int base, exp, result;

//     // Take base and exponent from user
//     printf("Enter base: ");
//     scanf("%d", &base);

//     printf("Enter exponent: ");
//     scanf("%d", &exp);

//     // Call recursive function
//     result = power(base, exp);

//     // Print result
//     printf("Power = %d", result);

//     return 0;
// }