#include <bits/stdc++.h>
using namespace std;

// int sum(int &num1)
// {
//     num1 = 22;

//     return num1;
// }

void doSomething(int arr[], int n) {

    arr[0] += 100;
    cout << "Value inside function: " << arr[0] << endl;
} 

int main()
{

    // int num1;

    // cin >> num1;

    // int result = sum(num1);

    // cout << "Result is:" << result << endl;

    // cout << num1 << endl;

    int n;
    cin >> n;

    int arr[n];

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    doSomething(arr, n);

    cout << arr[0] << endl;
    return 0;
}

