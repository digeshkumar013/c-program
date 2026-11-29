#include"stdio.h"
void swap(int,int);
main() 
{
        int a,b;
        printf("Enter two numbers:");
        scanf("%d %d",&a,&b);
        swap(a,b);
        printf("%d %d",a,b); 
}   
void swap(int num1,int num2)
{   
        num1=num1+num2;
        num2=num1-num2;
        num1=num1-num2;
        printf("%d %d",num1,num2);
}
