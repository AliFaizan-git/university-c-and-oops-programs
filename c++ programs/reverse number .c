#include<stdio.h>
#include<conio.h>
int main()
{
    int usernumber;
    int reverse;
    printf("Enter your number =");
    scanf("%d",&usernumber);
    while (usernumber!=0)
{
    reverse=usernumber%10;
    printf(reverse);
    usernumber =usernumber/10;
    }
  return 0;
}