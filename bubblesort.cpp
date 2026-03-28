#include<iostream>
using namespace std;
main()
{
    int arr[5]={5,3,2,4,1};
     int count=1;
     while(count<5)
     {
        for(int i=0;i<5-count;i++)
        {
            if(arr[i]>arr[i+1])
            {
                swap(arr[i],arr[i+1]);
            }
        }
        count++;
     }
    cout<<"sorted arr\n -> ";
    for(int i=0 ; i<5;i++)
    {
        cout<<arr[i]<<" ";
    }
}