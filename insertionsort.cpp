#include<iostream>
using namespace std;
main()
{
     int n;
     cout<<"enter your array size : ";
     cin>>n;
     int arr[n];
     cout<<"enter your array values -> ";
     for(int i = 0 ; i < n ; i++)
     {
       cin>>arr[i];
     }

     for(int i=1 ; i<n ; i++)
     {
        int j=i-1;
        int curr=arr[i];

        while(arr[j]>curr && j>=0)
        {
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=curr;
     }

     cout<<"your sorted array is \n->";
     for(int i=0 ; i<n ; i++)
     {
        cout<<arr[i]<<" ";
     }
}