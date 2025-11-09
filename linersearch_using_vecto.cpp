#include <iostream>
#include <vector>
using namespace std;

inline int linear(vector<int> &vec, int target)
{
    for (int i = 0; i < vec.size(); i++)
    {
        if (vec[i] == target)
        {
            return i;
        }
    }
    return -1;
}

int main()
{

    vector<int> vec;

    int n, target;
    cout << " enter the that you want to serach : ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {   // int vecort we can only insert element using push() function or compile time intilization
        //    int temp;
        //    cout<<" enter "<<i+1<<" element of the stack ";
        //    cin>>temp;
        vec.push_back(i);
    }

    for (int val : vec)
    {
        cout << val << endl;
    }
    cout << " enter your target value that you want to find in the array ";
    cin >> target;
    int result = linear(vec, target);
    cout << target << " is at the " << result << " position ";

    return 0;
}