#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    vector<int> v(n);
    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++) {
        cin >> v[i];}
    int uniqueCount = 0;
    for (int i = 0; i < n; i++) {
        bool isUnique = true;
        for (int j = 0; j < n; j++) {
            if (i != j && v[i] == v[j]) {
                isUnique = false;
                break; }
        }
        if (isUnique)
            uniqueCount++; }
    cout << "Unique = " << uniqueCount << endl;
    return 0;
}