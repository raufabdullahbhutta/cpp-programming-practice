#include <iostream>
using namespace std;

int main() {
    int count = 1;
    double num;
    double sum = 0.0;

    while (count <= 5) {
        cout << "Enter number " << count << ": " << endl;
        cin >> num;
        sum += num;
        count++;
    }

    double average = sum / 5.0;
    cout << "Average of 5 numbers = " << average << endl;

    return 0;
}
