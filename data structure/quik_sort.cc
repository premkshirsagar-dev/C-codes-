#include <iostream>
#include <vector>
using namespace std;

// this is progarm of quick sort based on concept of pivot and partition

int partition( int arr, int sta, int end)
{
    int index = sta - 1, pivot = arr[end];

    for (int j = sta; j < end; j++)
    {
        if (arr[j] <= pivot)
        {
            index++;
            swap(arr[j], arr[index]);
        }
    }
    index++;
    swap(arr[end], arr[index]);

    return index; // now the replace end with index is become a pivot value of rest array
}

void quiksort( int arr, int sta, int end)
{ // 2
    if (sta < end)
    {
        int pivat = partition(arr, sta, end);
        quiksort(arr, sta, pivat - 1); // for left half
        quiksort(arr, pivat + 1, end); // for rigth half
    }
}

int main()
{

    int arr[100],n;
    cout<<" Enter the size of array :";
    cin>>n;
    for(int i=0;i<n;i++){
        cout<<" enter "<<i+1<<" element :";
        cin>>arr[i];
    }
    quik(arr,0,n);
    return 0;
}