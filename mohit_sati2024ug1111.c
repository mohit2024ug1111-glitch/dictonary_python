// bubble sort = largest element will placed right accordingly as the round increases 



// #include<stdio.h>
// void swap(int *a,int *b){
//     int temp=*a;
//     *a=*b;
//     *b=temp;
// }

// int main()
// {
//     int arr[]={2,5,1,6,3};
//     int n=4;
//     for(int j=0;j<4;j++)
//     {
//         for(int i=0;i<=n-1;i++)
//         {
//             if(arr[i+1]<arr[i])
//             {
//                swap(&arr[i+1],&arr[i]);
//             }
//         }
//         n--;
//     }
//     for(int i=0;i<5;i++)
//     {
//         printf("%d ", arr[i]);
//     }
    

//     return 0;
// }





// another method





#include<stdio.h>
void swap(int *a,int *b){
    int temp=*a;
    *a=*b;
    *b=temp;
}

int main()
{
    int a=1;
    int arr[]={2,5,1,6,3};
    int n=sizeof(arr)/sizeof(arr[0]);
    for(int j=1;j<n;j++)
    {
        for(int i=0;i<n-j;i++)
        {
            if(arr[i+1]<arr[i])
            {
               swap(&arr[i+1],&arr[i]);
               a=0;
            }
        }
        if(a==1)  // already sorted
        {
           break;
        }
    }
    for(int i=0;i<5;i++)
    {
        printf("%d ", arr[i]);
    }
    

    return 0;
}