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
        cin >> v[i]; }
    vector<int> result;

    if (n > 0) {
        result.push_back(v[0]);
        for (int i = 1; i < n; i++) {
            if (v[i] != v[i - 1]) {
                result.push_back(v[i]); }
        }
    }
    cout << "After removing consecutive duplicates: ";
    for (int x : result) {
        cout << x << " ";}
    cout << endl;

    return 0;
}