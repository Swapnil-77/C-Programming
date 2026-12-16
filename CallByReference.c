
//Call by Reference

// #include<stdio.h>
// int update(int *p){       //adress of a 0x11
//      printf("\nBefore Updatation p=%d",*p);
//      *p=*p+1;            //10+1 = 11
//      printf("\nUpdatation p=%d",*p);
// }

// int main(){
//     int a = 10;
//     printf("Before Func call a=%d",a);

//     update(&a);            //copy of a

//     printf("\nAfter Func call a=%d",a);
        // Original values are changed
        // Before ≠ After
        // swap(&a,&b)
// }

//Swaping using call by ref

// #include <stdio.h>

// void swap(int *a, int *b)
// {
//     int temp;

//     temp = *a;
//     *a = *b;
//     *b = temp;

//     printf("Swap: a = %d, b = %d\n", *a, *b);
// }

// int main()
// {
//     int a = 34;
//     int b = 22;

//     printf("Before swapping: a = %d, b = %d\n", a, b);

//     swap(&a, &b);

//     printf("After swapping: a = %d, b = %d\n", a, b);
// }


// #include <stdio.h>

// void add(int *a, int *b)
// {
//     *a = *a + *b;

//     printf("Inside function: a = %d, b = %d\n", *a, *b);
// }

// int main()
// {
//     int a = 10;
//     int b = 20;

//     printf("Before function: a = %d, b = %d\n", a, b);

//     add(&a, &b);

//     printf("After function: a = %d, b = %d\n", a, b);
// }



//Write a c program to update a employees Salary using call by reference
#include <stdio.h>

void updateSalary(int *Salary)
{
    *Salary = *Salary + 3;       //+2 rupaye Diwali Bonus

    printf("Inside function: Salary = %d\n", *Salary);
}

int main()
{
    int Salary = 50000;

    printf("Before update: Salary = %d\n", Salary);

    updateSalary(&Salary);

    printf("After update: Salary = %d\n", Salary);
}
