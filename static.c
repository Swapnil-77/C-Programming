//Static Variables
#include<stdio.h>

int b=1;                //Global variables 
int update(){
    int a=1;            //Local variables
    static int c=1;         //Static variabels

    a=a+1;
    b=b+1;
    c=c+1;

    printf("a=%d ",a);
    printf("b=%d ",b);
    printf("c=%d ",c);
}

int main(){
    update();
    update();
    update();
    update();

}