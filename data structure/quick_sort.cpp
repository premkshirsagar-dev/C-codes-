#include <iostream>
#include <vector>
using namespace std;

// this is progarm of quick sort based on concept of pivot and partition

int partition(vector<int> &arr, int sta, int end)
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

void quiksort(vector<int> &arr, int sta, int end)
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

    vector<int> vec = {2, 1, 3, 4, 5, 6};
    quiksort(vec, 0, vec.size() - 1);
    cout << " After quick sorting ";
    for (int val : vec)
    {
        cout << val << endl;
    } // 1
    return 0;
}