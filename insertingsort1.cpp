#include<iostream>
using namespace std;
main()
{
    int arr[5]={3,2,5,4,1};
    for(int i=1 ; i<5 ; i++)
    {
        int j=i-1;
        int current = arr[i];

        while(arr[j]>current && j>=0)
        {
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1] = current;
    }
    int i=0;
while(i<=4){
    cout<<arr[i]<<" ";
i++;
}
}