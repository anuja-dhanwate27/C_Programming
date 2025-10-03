#include<stdio.h>
int main()
{ 
    double Arr[]={10.0,20.0,30.0,40.0};
    printf("Size of Arr :%lu\n",sizeof(Arr)); //32

    Arr++;  //Error beacuse in all programming language we cant update base address of aaray beacuse it is always constant 




    return 0;

}