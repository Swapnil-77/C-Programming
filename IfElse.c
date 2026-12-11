
// else if 
// to check the largest num among three nums;

// #include<stdio.h>

// int main(){
//     int a = 67;
//     int b = 134;
//     int c = 90;

//     if(a>b && a>c){
//         printf("A is Largest");
//     }
//     else if(b>a && b>c){
//         printf("B is Largest");
//     }
//     else{
//         printf("C is Largest");
//     }
// }

//   printf("Enter a Nums:");
//     scanf("%d",&num);

#include<stdio.h>

int main(){
    int a;
    int b;
    int c;

    printf("Enter a Num1:");
    scanf("%d",&a);

    printf("Enter a Num2:");
    scanf("%d",&b);

    printf("Enter a Num3:");
    scanf("%d",&c);

    if(a>b && a>c){

        printf("A is Largest");
    }
    else if(b>a && b>c){
        printf("B is Largest");
    }
    else{
        printf("C is Largest");
    }
}
