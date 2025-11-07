#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> numbers;
    int number;
    cout << "Enter a number: ";
    while (true) {
        cin >> number;
        if (number < 0) {
            break;}
        numbers.push_back(number); }
    int evenCount = 0;
    int oddcount = 0;
    for (int i=0; i < numbers.size(); i++) {
        if (numbers[i] % 2 == 0) {
            evenCount++;
        }else {
            oddcount++; }
    }
    cout << " Number of event elements: " << evenCount <<endl;
    cout << "Number of odd elements: " << oddcount << endl;
    return 0;
}