#include <bits/stdc++.h>
using namespace std;

void explainPQ();
int main() {

    explainPQ();

    return 0;
}

void explainPQ() {

    priority_queue<int> pq; // Max Heap

    pq.push(8);
    pq.push(5);
    pq.push(2);
    pq.push(10);

    cout << pq.top() << endl;

    priority_queue<int, vector<int>, greater<int>> mpq;   // Min Heap


    mpq.push(8);
    mpq.push(9);
    mpq.push(22);
    mpq.push(23);

    cout << mpq.top() << endl;
}