
// Check the num is even or not 

// #include<stdio.h>
// int main(){
//     int num = 56;
//     if ( num%2==0){
//         printf("It is Even num");
//     }
//     else{
//         printf("It is not even num");
//     }
// }


//Using Scanf()

#include<stdio.h>
int main(){
    int num;
    printf("Enter a Num:");
    scanf("%d",&num);

    if ( num%2==0){
        printf("It is Even num");
    }
    else{
        printf("It is not even num");
    }
}
