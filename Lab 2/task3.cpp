#include <iostream>
using namespace std;

void sort(int arr[], int n) 
{ 
    int i, j, min_idx; 
    for (i = 0; i < n-1; i++)//last one is always automatically sorted 
    { 
  
        min_idx = i; 
        for (j = i + 1; j < n; j++)//to start after the sorted part 
        { 
            if (arr[j] < arr[min_idx])
            {
                min_idx = j; 
            }
        }
        if (min_idx != i){ 
            swap(arr[min_idx], arr[i]);
        } 
    }
    for (int i=0;i<5;i++)
    {
        cout<<arr[i]<<endl;
    } 
} 

int main()
{
    int a;
    cout<<"enter array size: "<<endl;
    cin>>a;
    int *arr = new int(a);
    cout<<"enter values: ";
    for (int i=0;i<5;i++)
    {
        cin>>arr[i];
    }
    sort(arr,a);
}