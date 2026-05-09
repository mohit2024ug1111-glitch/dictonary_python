// selection sort = smallest element will placed left accordingly as the round increases 
// hello word by mohit sati

#include<stdio.h>
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
int main()
{
    int arr[]={1,5,2,3,0};
    for(int i=0;i<4;i++)
    {
        int min_index=i;
        for(int j=i+1;j<5;j++)
        {
            if(arr[j]<arr[min_index])
            {
                min_index=j;
            }
        }
        swap(&arr[min_index],&arr[i]);
    }
    for(int i=0;i<5;i++)
    {
        printf(" %d",arr[i]);
    }
    return 0;
} 