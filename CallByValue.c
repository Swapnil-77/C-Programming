
//Call by value

// #include<stdio.h>
// int update(int p){       // copy of values
//      printf("\nBefore Updatation p=%d",p);      
//      p=p+1;            //10+1 = 11
//      printf("\nUpdatation p=%d",p);
// }

// int main(){
//     int a = 10;
//     printf("Before Func call a=%d",a);

//     update(a);            //copy of a

//     printf("\nAfter Func call a=%d",a);

//     //Original values are unchanged.
//     //Before = After
//     //swap(a,b)
// }



//Swap two no. using call by value

// #include <stdio.h>

// void swap(int a, int b)
// {
//     a = a - b;
//     b = b + a;
//     a = b - a;

//     printf("Swap: a = %d, b = %d\n", a, b);
// }

// int main()
// {
//     int a = 34;
//     int b = 22;

//     printf("Before swapping: a = %d, b = %d\n", a, b);

//     swap(a, b);

//     //printf("After swapping: a = %d, b = %d\n", a, b);

//     return 0;
// }


//Addition of Two no using call by value

// #include <stdio.h>

// void add(int a, int b)
// {
//     int c = a + b;

//     printf("Inside function: c = %d\n", c);
// }

// int main()
// {
//     int a = 10;
//     int b = 20;

//     printf("Before func: a = %d, b = %d\n", a, b);

//     add(a, b);

//     printf("After func: a = %d, b = %d\n", a, b);
// }

// Write a c program to update a employees Salary using call by value.
#include <stdio.h>

void updateSalary(int Salary)          //copy of values
{
    Salary = Salary + 2;     // +2 rupaye Diwali Bonus

    printf("Inside function: Marks = %d\n", Salary);
}

int main()
{
    int Salary = 50000;

    printf("Before update: Salary = %d\n", Salary);

    updateSalary(Salary);           // Copy of salary

    printf("After update: Salary = %d\n", Salary);

}