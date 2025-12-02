#include <bits/stdc++.h>
using namespace std;

void explainingQueue();
int main()
{

    explainingQueue();

    return 0;
}

void explainingQueue()
{

    queue<int> q;
    q.push(1);
    q.push(2);
    q.push(3);

    q.back() += 4;

    cout << q.back() << endl;

    cout << q.front() << endl;
    
    q.pop();

    cout << q.front() << endl;

}