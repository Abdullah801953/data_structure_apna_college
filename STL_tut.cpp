#include <iostream>
#include <vector>
#include <list>
#include <deque>
#include <stack>
#include <queue>
#include <map>
#include <unordered_map>
#include <set>
#include <algorithm>

using namespace std;

bool comprator(pair<int, int> p1, pair<int, int> p2)
{
    if (p1.second < p2.second)
        return true;
    else
        return false;
}

int main()
{

    // vector<int> vec = {1, 2, 3, 4, 5};
    // vector<int> vec2(5, 10);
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

    // vec.clear();

    // for (int val : vec)
    // {
    //     cout << val << "is empty" << endl;
    // }

    // cout << "is empty" << vec.empty() << endl;

    // itterator in c++

    // vector<int> vec = {1, 2, 3, 4, 5};
    // vector<int>::iterator it;
    // for reverse loop
    // vector<int>::reverse_iterator it;

    // forward loop
    // for(it=vec.begin();it!=vec.end();it++){
    //     cout<<*(it)<<" ";
    // }

    // reverse loop
    // for (it = vec.rbegin(); it != vec.rend(); it++)
    // {
    //     cout << *(it) << " ";
    // }

    // easy syntex
    // for (auto it = vec.rbegin(); it != vec.rend(); it++)
    // {
    //     cout << *(it) << " ";
    // }

    // list
    // list<int> l;
    // l.push_back(1);
    // l.push_back(2);
    // l.push_front(3);
    // l.push_front(5);
    // l.pop_back();
    // l.pop_front();

    // another way to initilize list
    // list<int> l = {1, 2, 3, 4};

    // deque
    // deque<int>d;

    // d.push_back(2);
    // d.push_back(3);
    // d.push_front(9);

    // pair
    // pair<int, string> pr = {2, "abdullah"};
    // cout << pr.first << pr.second << endl;

    // pari of pair
    // pair<int,pair<string,int>> pr1={1,{"abdullah",3}};
    // cout<<pr1.first<<pr1.second.first<<pr1.second.second<<endl;

    // vector of pair
    // vector<pair<int,int>>vp={{1,2},{3,3},{4,3}};
    // for(pair<int,int>v:vp){
    //     cout<<v.first<<v.second<<endl;
    // }

    // push back and emplace_back used in vector of pair
    // vector<pair<int, int>> vp = {{1, 2}, {3, 3}, {4, 3}};
    // vp.push_back({5, 6});
    // vp.emplace_back(6, 7);
    // for (pair<int, int> v : vp)
    // {
    //     cout << v.first << v.second << endl;
    // }

    // stack
    // stack<int> st;
    // st.push(2);
    // st.push(3);
    // st.push(4);
    // cout << st.top() << endl;

    // loop in stack
    // stack<int> st;
    // st.push(2);
    // st.push(3);
    // st.push(4);
    // while(!st.empty()){
    //        cout<<st.top()<<endl;
    //        st.pop();
    // }

    // swap stack value
    // stack<int> st;
    // st.push(2);
    // st.push(3);
    // st.push(4);

    // stack<int> st2;
    // st2.swap(st);

    // cout << "size of s1" << " " << st.size() << endl;
    // cout << "size of s2" << " " << st2.size() << endl;

    // qeue
    // queue<int> q;
    // q.push(1);
    // q.push(2);
    // q.push(3);

    // while (!q.empty())
    // {
    //     cout << q.front() << endl;
    //     q.pop();
    // }

    // priority qeue
    // priority_queue<int> pq;
    // pq.push(2);
    // pq.push(10);
    // pq.push(5);
    // pq.push(6);
    // while (!pq.empty())
    // {
    //     cout << pq.top() << endl;
    //     pq.pop();
    // }

    // reverse priority qeue
    // priority_queue<int, vector<int>,greater<int>> pq;
    // pq.push(2);
    // pq.push(10);
    // pq.push(5);
    // pq.push(6);
    // while (!pq.empty())
    // {
    //     cout << pq.top() << endl;
    //     pq.pop();
    // }

    // map
    // map<string, int> m;
    // m["tv"] = 50;
    // m["laptop"] = 100;
    // m["headphone"] = 50;
    // m["tablet"] = 120;
    // m["watch"] = 50;

    // m.insert({"camera", 25});

    // m.erase("tv");

    // for (auto p : m)
    // {
    //     cout << p.first << " " << p.second << endl;
    // }

    // cout << "count = " << m.count("laptop") << endl;
    // cout << "laptop value = " << m["laptop"] << endl;

    // if(m.find("camera") !=m.end()){
    //     cout<<"found";
    // }else{
    //     cout<<"not found";
    // }

    // multi map
    // multimap<string, int> m;
    // m.emplace("tv", 100);
    // m.emplace("tv", 100);
    // m.emplace("tv", 100);
    // m.emplace("tv", 100);

    // m.erase("tv");
    // for (auto c : m)
    // {
    //     cout << c.first << " " << c.second << endl;
    // }

    // unordeard map
    // unordered_map<string, int> m;

    // m.emplace("tv", 100);
    // m.emplace("laptop", 100);
    // m.emplace("fridge", 100);
    // m.emplace("watch", 100);

    // for (auto c : m)
    // {
    //     cout << c.first << " " << c.second << endl;
    // }

    // set
    // set<int>s;
    // s.insert(1);
    // s.insert(2);
    // s.insert(3);
    // s.insert(4);
    // s.insert(5);

    // for(auto c:s){
    //     cout<<c;
    // }

    // algorithms
    // sorting algo
    // int arr[5] = {3, 5, 1, 8, 2};

    // sort(arr,arr+5);

    // for (int s : arr)
    // {
    //     cout << s<<" ";
    // }

    // sorting for vector
    // vector<int> vec = {3, 5, 1, 8, 2};
    // sort(vec.begin(), vec.end());
    // for (auto val : vec)
    // {
    //     cout << val << " " << endl;
    // }

    // sorting for vector in descending order
    // vector<int> vec = {3, 5, 1, 8, 2};
    // sort(vec.begin(), vec.end(), greater<int>());

    // for (auto val : vec)
    // {
    //     cout << val << " " << endl;
    // }

    // sorting for pair vector
    // vector<pair<int, int>> vec = {{3, 1}, {2, 1}, {7, 1}, {5, 2}};

    // sort(vec.begin(), vec.end());

    // for (auto val : vec)
    // {
    //     cout << val.first << val.second << endl;
    // }

    // sorting for pair with coustom logic

    // vector<pair<int, int>> vec = {{3, 1}, {2, 1}, {7, 1}, {5, 2}};
    // sort(vec.begin(), vec.end(),comprator);
    // for (auto val : vec)
    // {
    //     cout << val.first << val.second << endl;
    // }

    // reverse vector
    // vector<int> vec = {1, 2, 3, 4, 5};
    // reverse(vec.begin(), vec.end());
    // for (auto val : vec)
    // {
    //     cout << val << "\n"
    //          << endl;
    //     }

    // reverse vector for some range
    // vector<int> vec = {1, 2, 3, 4, 5};
    // reverse(vec.begin() + 1, vec.begin() + 3);
    // for (auto val : vec)
    // {
    //     cout << val << endl;
    // }

    // swap, main and max
    // int a = 4, b = 3;
    // swap(a, b);
    // cout << a << b << endl;

    // cout << "min val" << min(2, 3) << "max val" << max(2, 3);

    // fin max element of vector using max_element
    vector<int> vec = {1, 2, 3, 4, 6};
    cout << *(max_element(vec.begin(), vec.end())) << endl;

    return 0;
}