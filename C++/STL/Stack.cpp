#include <bits/stdc++.h>
using namespace std;
void explainingStack();
int main()
{

    explainingStack();

    return 0;
}

void explainingStack()
{

    stack<int> st;
    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);
    st.push(5);

    // cout << st.size() << endl;

    stack<int> st1;
    st1.push(5);
    st1.push(4);
    st1.push(3);
    st1.push(2);
    st1.push(1);

    // cout << st1.top() << endl;
    
    // cout << st.top() << endl;
    // st.pop();
    // cout << st.top() << endl;
    
    st.swap(st1);
    cout << st.top() << endl;
    cout << st1.top() << endl;

}