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
    for(int count=1;;count++) //countを1から1ずつ増やして繰り返す
    {
        if(count>input) //countがinputを超えたらループを抜ける
        break;
        if(count%3==0||count%5==0) //countが３の倍数または５の倍数であるときはcountを増やさずループする
        continue;
        sum+=count;
    }
    printf("%ld",sum);
    return 0;
}
