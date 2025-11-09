#include <iostream>
#include <vector> // naive way to solve the problem using  brute fources approch 
using namespace std;
vector<int> two_sum(vector<int> &vec, int target)
{
    for (int i = 0; i < vec.size(); i++)
    {
        for (int j = i + 1; j < vec.size(); j++)
        {
            if (vec[i] + vec[j] == target)
            {
                return {i, j};
            }
        }
    }
    return {};
}
int main()
{

    int n;
    cout << " enter the size of the vector :";
    cin >> n;

    vector<int> vec(n); // create a vector of n size

    for (int i = 0; i < n; i++)
    {
        cout << " enter " << i + 1 << " element ";
        cin >> vec[i];
    }

    // for each loop
    for (int val : vec)
    {
        cout << val << " ";
    }
    int target;

    cout << " Enter the target value :";
    cin >> target;
    vector<int> result = two_sum(vec, target);
    // now displying the value of vector
    for (int val : result)
    {
        cout << val << endl;
    }
    //    cout<<" index of "<<result[0]<<","<<result[1]<<endl;

    return 0;
}