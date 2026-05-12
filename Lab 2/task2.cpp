#include <iostream>
using namespace std;

void reverse (int arr [], int size) {
    int temp;

    for (int i = 0; i < size / 2; i++) 
    {    
        temp = arr [i];
        arr [i] = arr [size - i - 1];
        arr [size - i - 1] = temp;
    
    }
    for (int i=0;i<5;i++)
    {
        cout<<arr[i]<<endl;
    }
}

int main()
{
//change a's value according to array size
    int arr[5];
    cout<<"enter values: ";
    for (int i=0;i<5;i++)
    {
        cin>>arr[i];
    }
    reverse(arr,5);
}