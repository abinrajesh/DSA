#include <bits/stdc++.h>
using namespace std;

void explainVectors();
int main()
{
    explainVectors();
    return 0;
}

void explainVectors()
{
    // Insertion in Vector

    vector<int> v(5, 20);

    // cout << v[0] << v[0] << endl;

    v.push_back(55);

    // cout << v[5] << endl;

    v.emplace_back(100);
    // cout << v[6] << endl;

    vector<int> v1(v);

    // for (int i = 0; i < 7; i++)
    // {
    //     cout << v1[i] << "\t";
    // }

    // Iteration in Vector

    // vector<int>::iterator it = v.begin();

    // it += 6;
    // cout << *(it) << endl;

    // vector<int>::iterator it = v.end();

    // it --;
    // cout << *(it);

    // vector<int>::reverse_iterator et = v.rend();
    // et--;
    // cout << *(et) << endl;

    // vector<int>::reverse_iterator it = v.rbegin();

    // cout << *(it);

    // cout << v.back() << endl;

    // for(vector<int>::iterator it =v.begin(); it < v.end(); it ++) {
    //     cout << *(it) << "\t";
    // }
    // cout << endl;

    // for(auto it = v.begin(); it < v.end(); it ++) {
    //     cout << *(it) << "\t";
    // }
    // cout << endl;

    for (auto it : v)
    {
        cout << it << "\t";
    }
    cout << endl;

    // Deletion in Vector

    // v.erase(v.begin() + 1);

    // for(auto it: v) {
    //     cout << it << "\t";
    // }
    // cout << endl;

    // v.erase(v.begin(), v.begin() +5);

    // for(auto it : v) {
    //     cout << it << "\t";
    // }

    // Insertion in Vector

    // v.insert(v.begin() + 2, 300);

    // v.insert(v.begin() + 2, 2, 50);

    vector<int> copy(3, 40);

    v.insert(v.begin(), copy.begin(), copy.end() - 1);

    for (auto it : v)
    {
        cout << it << "\t";
    }

    int size = v.size();

    cout << size << endl;

    v.swap(copy);

    for (auto it : v)
    {
        cout << it << "\t";
    }
    cout << endl;

    v.clear();

    cout << v.empty() << endl;

    for (auto it : v)
    {
        cout << it << "\t";
    }
    cout << "Cleared" << endl;
}