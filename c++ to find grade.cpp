#include <iostream>

using namespace std;

int main() {
    int marks;
    cout << "Enter marks: ";
    cin >> marks;

    if (marks >= 90)
        cout << "Grade A";
    else if (marks >= 75)
        cout << "Grade B";
    else if (marks < 40)
        cout << "Fail";
    else
        cout << "Pass";

    return 0;
}


