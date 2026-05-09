// we compare a no. to the previous no. or previous after this then if it will be greater then the no. we will place it to the right or if smalller place it left to that no.


#include<stdio.h>
int main()
{
    int arr[]={2,4,18,5,45,43,6};
    for(int i=1;i<7;i++)
    {
        int temp=arr[i];
        int j=i-1; 
        for(;j>=0;j--)
        {
            if(temp<arr[j])
            {
                arr[j+1]=arr[j];  // shifting 
            } 
            else
            {
                break;
            }
        }
        arr[j+1]=temp; 
    }

    for(int i=0;i<7;i++)

    {
        printf("%d ",arr[i]);
    }
    return 0;
}