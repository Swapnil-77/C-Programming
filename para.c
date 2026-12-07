
//Parameterized Funcation 
// #include<stdio.h>

// int c ;                 //global var
// int sum (int a, int  b){        //parametrs
//     c = a + b;
//     printf("Sum=%d",c);
// }
// int main(){
//     int p = 6;
//     int q = 7;
//     sum(p,q);       //args
// }


// #include<stdio.h>

// int c ;                 //global var
// int sum (int a, int  b){        //parametrs
//     c = a + b;
//     printf("Sum=%d ",c);
// }

// int sub (int a, int  b){        //parametrs
//     c = a - b;
//     printf("Sub=%d ",c);
// }

// int mul (int a, int  b){        //parametrs
//     c = a * b;
//     printf("Mul=%d ",c);
// }

// int div (int a, int  b){        //parametrs
//     c = a / b;
//     printf("Div=%d ",c);
// }
// int main(){
//     int p = 20;
//     int q = 5;
//     sum(p,q);       //args
//     sub(p,q);
//     mul(p,q);
//     div(p,q);
// }

// Swap two  numbers
#include <stdio.h>
    int swap(){
    int a = 10;
    int b = 20;
    int temp;

    temp = a;
    a = b;
    b = temp;

    printf("a = %d ",a);
    printf("b = %d",b);
}
int main() {
    swap();
}