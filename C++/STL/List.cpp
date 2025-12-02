#include <bits/stdc++.h>
using namespace std;
void explainingList();
int main() {

    explainingList();

    return 0;
}

void explainingList() {

    list<int> ls;

    ls.push_back(2);
    ls.emplace_back(4);
    ls.push_front(5);
    ls.emplace_front(8);

    for(auto lst : ls) {
        cout << lst << " ";
    }
}