#include <iostream>
using namespace std;

void linearsearch(int arr[], int n, int key) {
    bool found = false; // Flag to check if key is found
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            cout << "The target " << key << " is at position " << i << endl;
            found = true;
        }
    }
    if (!found) {
        cout << "The target " << key << " is not found in the array." << endl;
    }
}

int main() {
    int n, key;
    cout << "Enter the size of the array: ";
    cin >> n;
    
    int arr[n];
    for (int i = 0; i < n; i++) {
        cout << "Enter element " << i + 1 << " of the array: ";
        cin >> arr[i];
    }
    
    cout << "Enter the value that you want to search: ";
    cin >> key;
    
    linearsearch(arr, n, key);

    return 0;
}
