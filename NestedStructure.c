#include<stdio.h>
struct Demo
{

    int i;
    float f;

};

struct Hello
{
    int no;
    float marks;
    struct Demo dobj;      //Neasted    dusrya structure madhe pahilya structure cha object mhanje nested structure


};

int main()
{

    printf("Size of hello structure is :%lu\n",sizeof(struct Hello));  //16
    


    return 0;

}