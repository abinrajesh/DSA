// Write a program that takes an input as age and checks if you're an adult or not

#include <bits/stdc++.h>
using namespace std;

int main()
{

    // int age;

    // cin >> age;

    // if(age >= 18) {
    //     cout << "You are an adult";
    // } else {
    //     cout << "Your are not an adult";
    // }

    /*
    A School has following rules for grading system:
    a. Below 25 - F
    b. 25 to 44 - E
    c. 45 to 49 - D
    d. 50 to 59 - C
    e. 60 to 79 - B
    f. 80 to 100 - A
    */

    // int mark;

    // cin >> mark;

    // if (mark >= 80 && mark <= 100)
    // {
    //     cout << "Your grade is A";
    // }
    // else if (mark >= 60 && mark <= 79)
    // {
    //     cout << "Your grade is B";
    // }
    // else if (mark >= 50 && mark <= 59)
    // {
    //     cout << "Your grade is c";
    // }
    // else if (mark >= 45 && mark <= 49)
    // {
    //     cout << "Your grade is D";
    // }
    // else if (mark >= 25 && mark <= 44)
    // {
    //     cout << "Your grade is E";
    // }
    // else if (mark >= 0 && mark < 25)
    // {
    //     cout << "Your grade is F";
    // }
    // else
    // {
    //     cout << "Invalid Mark!!!";
    // }



    /* 
    Take the age from the user and then decide accordingly
    1. If age < 18, 
        Print -> not eligible for job
    2. If age >= 18,
        Print -> Eligible for job
    3. If age >= 55 and age <= 57,
        Print -> Eligible for job but retirement soon
    4. If age > 57,
        Print -> Retirement time
     */

    
    int age;
    cin >> age;


    if(age < 18) {
        cout << "Not eligible for job";
    } else {
        if(age >= 18 && age < 55) {
            cout << "Eligible for job";
        } else if(age >= 55 && age <= 57) {
            cout << "Eligible for job but retirement soon";
        } else if(age < 57) {
            cout << "Retirement time";
        }
    }

    return 0;
}