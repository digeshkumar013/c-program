#include"stdio.h"
main()
{
        int n,s=0,r=0,num;
        printf("enter any number");
        scanf("%d",&n);
        num=n;
        while(n>0)
        {
                r=n%10;
                s=s*10+r;
                n=n/10;
        }
        if(s==num){
                printf("no is palindrome");
        }
        else{
                printf("no is not palindrome");
                }
}
