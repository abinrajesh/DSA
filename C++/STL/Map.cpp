#include <bits/stdc++.h>
using namespace std;

void explainMap();

int main()
{

    explainMap();

    return 0;
}
void explainMap()
{
    /*
        map<int, int> mpp;  Map uses a key value pair... key is unique but value can be repeated.

        The unique key is stored in a sorted order

        map<int, pair<int, int>> mpp;  We can also store two value by pairing

        As well as two key pairs

        map<pair<int, int>, int> mpp;
    */

    map<int, int> mpp;

    mpp[1] = 2; // When we do this on key 1 the value 2 will be stored ie, {1, 2}. 1 is the key and 2 is the value.

    mpp.insert({2, 10});
    mpp.emplace(3, 12);
    mpp.insert({4, 20});
    mpp.insert({5, 22});

    for (auto it : mpp)
    {
        cout << it.first << " : " << it.second << endl;
    }


}