
#include<stdio.h>

int main(){
    int a;
    int b;
    int c;

    printf("Enter a Mark1:");
    scanf("%d",&a);

    printf("Enter a Mark2:");
    scanf("%d",&b);

    printf("Enter a Mark3:");
    scanf("%d",&c);

    if(a>b>=35 && a>c>=35){

        printf("Excellent");
    }
    else if(b>a>=35 && b>c<=35){
        printf("Average");
    }
    else{
        printf("Gawwar");
    }
}