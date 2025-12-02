#include <bits/stdc++.h>
using namespace std;
void explainPair();
int main()
{
    explainPair();
    return 0;
}

void explainPair()
{
    pair<int, string> p = {1, "Abin"};

    cout << p.first << " " << p.second << endl;

    pair<int, pair<int, string>> pa = {1, {3, "Abin"}};

    cout << pa.first << " " << pa.second.first << " " << pa.second.second << endl;

    pair<int, int> arr[] = {{1, 2}, {3, 4}, {5, 6}, {7, 8}, {9, 10}};

    cout << arr[0].first << arr[0].second << arr[1].first << arr[1].second << arr[4].first;
}