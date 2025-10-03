#include<stdio.h>
#include<stdlib.h>
int main()
{
    int lenght = 0;
    int *Arr = NULL;
    printf("Enter thr number of elements:\n");
    scanf("%d",&lenght);
    
    //Step 1 : allocate the memoey
    Arr = (int*)malloc(lenght * sizeof(int));
    if(Arr==NULL)
    {
        printf("unable to allocate memory\n");
    }
    else
    {
        printf("Memory gets succefuly allocate");
    }
    //step 2:Use the memory
    //step 3: Free the memory
    free(Arr);




    return 0;

}
