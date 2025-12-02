#include<stdio.h>
int main()
{
    int n,temp,rem=0,i=0;
    char hex[100];
    printf("enter the number:\n");
    scanf("%d",&n);
    temp=n;
    while(temp!=0)
    {
        rem=temp%16;
        if(rem<10)
        hex[i]=rem+48;
        else
        hex[i]=rem+55;
        i++;
        temp/=16;
    }
    for(int j=i-1;j>=0;j--)
    printf("%c",hex[j]);
}