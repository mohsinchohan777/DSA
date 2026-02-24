// This file contain the concept of vector or array in data structure 

#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> vec;
    vec.push_back(1);
    vec.push_back(2);
    vec.push_back(3);
    vec.push_back(4);
    vec.push_back(5);
    vec.push_back(6);
    vec.push_back(8);
    vec.push_back(9);
    vec.push_back(10);

    cout << "size = " << vec.size() << endl;
    cout << "capacity = " << vec.capacity() << endl;

    for (int &val : vec)
    {
        cout << val << " ";
    }
    return 0;
}