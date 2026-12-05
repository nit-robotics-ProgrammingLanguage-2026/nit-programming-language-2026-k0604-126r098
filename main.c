#include <stdio.h>
int main(void)
{
    int input;
    long sum=0;
    scanf("%d",&input);
    if(input<0)
    {
        printf("NG");
        return 0;
    }
    for(int i=1;;i++)
    {
        if(i>input)
        break;
        if(i%3==0||i%5==0)
        continue;
        sum+=i;
    }
    printf("%ld",sum);
    return 0;
}
