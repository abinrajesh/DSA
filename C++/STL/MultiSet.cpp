#include <bits/stdc++.h>
using namespace std;

void explainMultiSet();

int main()
{

    explainMultiSet();

    return 0;
}

// Unlike set Multi set don't obey the two rules as Set, it only obeys one
// ie, it only obeys the sorted... not the unique we can create multiple occurrence and Multi Set will store them.

void explainMultiSet()
{

    multiset<int> ms;

    ms.insert(1);
    ms.insert(1);
    ms.insert(1);
    ms.insert(1);
    ms.insert(1);

    // ms.erase(1);  If we do this all the 1's will be erased.

    // To erase only one of the 1's we can do something ie,

    ms.erase(ms.find(1)); // This only erases the address of the first occurence of 1 not the element.

    // To erase multiple 1's we do it like this


    auto it1 = ms.find(1);
    if(it1 != ms.end()) {
        auto it2 = it1;
        advance(it2, 2);
        ms.erase(it1, it2);
    }

    for(auto it : ms) {
        cout << it << " ";
    }

}