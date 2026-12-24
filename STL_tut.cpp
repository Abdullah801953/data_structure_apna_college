#include <iostream>
#include <vector>
using namespace std;

int main()
{

    vector<int> vec = {1, 2, 3, 4, 5};
    vector<int> vec2(5, 10);
    // vector<int> vec;

    // vec.push_back(1);
    // vec.push_back(2);
    // vec.push_back(3);
    // vec.push_back(3);
    // vec.push_back(3);
    // vec.emplace_back(6);
    // vec.push_back(4);
    // vec.pop_back();
    // cout << vec.size() << endl;
    // cout << vec.capacity() << endl;
    // cout << vec[2] <<"\n" << vec.at(2)<<endl;
    // cout << vec.front() << "\n"
    //      << vec.back();

    // vector<int>vec3(vec2);

    // vec.erase(vec.begin());
    // vec.erase(vec.begin() + 2);
    // vec.erase(vec.begin()+1,vec.begin()+3);

    // vec.insert(vec.begin()+2,100);

    vec.clear();

    for (int val : vec)
    {
        cout << val << "is empty" << endl;
    }

    cout << "is empty" << vec.empty() << endl;

    return 0;
}