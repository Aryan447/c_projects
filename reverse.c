#include <stdio.h>

int main()
{
    int num,rem, reverse;
    reverse = 0;
    printf("Enter a number for find reverse: ");
    scanf("%d",&num);
    for(;num!=0; num=num/10){
        rem=num%10;
        reverse=reverse*10+rem;
    }
    printf("Reverse of the number is %d\n",reverse);
    return 0;
}
