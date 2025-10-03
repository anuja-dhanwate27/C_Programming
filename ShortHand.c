#include<stdio.h>
int main()
{
    int i = 10;
    int j = 10;

    int iAns = 0 ;
    int jAns = 0;
    iAns = i++;
    jAns = ++j;
    printf("vlaue of i :%d\n",i);//11
    printf("Vlue of iAns: %d\n",iAns);//10
    printf("vlaue of j :%d\n",j);//11
    printf("Vlue of jAns: %d\n",jAns);//11






    return 0 ;

}