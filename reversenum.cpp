
#include <iostream>
using namespace std;

int main() {
    int n;
    int reversenum = 0;
    int reminder;

    cout << "Enter a number: ";
    cin >> n;

    while (n > 0) {
        reminder = n % 10;
        reversenum = reversenum * 10 + reminder;
        n = n / 10;
    }

    cout << "Reversed Number: " << reversenum << endl;

    return 0;
}
