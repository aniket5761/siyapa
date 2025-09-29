
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> vec;
    int n, x;
    cout << "Enter the number whose duplet you want to find: ";
    cin >> x;
    cout << "Enter the number of elements in the vector: ";
    cin >> n;
    cout << "Enter the elements of the vector: ";
    for (int i = 0; i < n; i++) {
        int elem;
        cin >> elem;
        vec.push_back(elem);
    }
    cout << "Pairs whose sum is " << x << ":" << endl;
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (vec[i] + vec[j] == x) {
                cout << "(" << i << " , " << j << ")" << endl;
            }
        }
    }
    return 0;
}
