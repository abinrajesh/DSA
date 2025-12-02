#include <bits/stdc++.h>
using namespace std;

void explainSet();
int main()
{

    explainSet();

    return 0;
}

//  Set stores Everything in the sorted order and unique (it won't have duplicate values), It is not a linear container a tree is maintained.

void explainSet()
{

    set<int> st;

    st.insert(1);
    st.emplace(2);
    st.insert(2);
    st.insert(3);
    st.insert(4);


    auto it = st.find(3);

    auto et = st.find(6);
     // If the set don't have the value the iterator will point to the address of the end ie, the address after the last element.

     st.erase(5); // This just erases the value from the set... just deletes it and maintains the sorted order.

     int cnt1 = st.count(1);
     int cnt2 = st.count(6);

     cout << cnt1 << endl;
     cout << cnt2 << endl;

     auto it1 = st.find(3);
     auto it2 = st.find(6);

     st.erase(it1, it2);

     for(auto its : st) {
        cout << its << " ";
     }


}