#include <iostream>

using namespace std;

void revers(int arr[], int n)
{
    int s = 0, e = n - 1;
    while (s <= e)
    {

        swap(arr[s], arr[e]);
        s++;
        e--;
    }
}
void print(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
}

int main()
{
    int arr[8] = {1, 2, 3, 4, 5, 7, 8};

    int n = sizeof(arr) / sizeof(arr[1]);
    cout << n << endl;
    revers(arr, n);
    print(arr, n);
    return 0;
}