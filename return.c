#include<stdio.h>
int Add(int a, int b){
    int c;
    c = a + b;
    return c;
}

int main(){
   int p=10;
   int q =7;
   printf("Sum=%d ",Add(p,q));
}
