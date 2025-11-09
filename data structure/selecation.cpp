#include <iostream>
using namespace std;

void selectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;

        // Find the index of the minimum element in the unsorted part
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]);
            {
                minIndex = j;
            }
        }

        // Swap the found minimum with the first element of the unsorted part
    
            swap(arr[i], arr[minIndex]);
    
    }
    cout << "Sorted array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;


}
int main() {
     int n; 
    cout<<" Enter the size of array : ";
    cin>>n;
    int arr[n];
   
    for(int i=0;i<n;i++){
        cout<<" Enter "<<i+1<< "  element ";
        cin>>arr[i];
    }
    selectionSort(arr, n);


    return 0;
}
