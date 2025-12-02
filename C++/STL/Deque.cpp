#include <bits/stdc++.h>
using namespace std;

void explainingDeque();
int main()
{

    explainingDeque();
    return 0;
}

void explainingDeque()
{
    deque<int> dq;

    dq.push_back(2);
    dq.push_front(5);

    dq.emplace_back(8);
    dq.emplace_front(9);

    dq.pop_back();
    dq.pop_front();


    for(auto dt : dq) {
        cout << dt << " ";
    }
}