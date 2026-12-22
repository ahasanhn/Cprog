#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cout << "Number of elements: ";
    cin >> n;
    vector<int> v(n);
    cout << "Elements: ";
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    for (int i = 0; i < n - 1; i++) {
        int min_index = i;
        for (int j = i + 1; j < n; j++) {
            if (v[j] < v[min_index]) {
                min_index = j;
            }
        }
        int temp = v[i];
        v[i] = v[min_index];
        v[min_index] = temp;
    }
    cout << "Selection Sort: ";
    for (int i = 0; i < n; i++) {
        cout << v[i] << " ";
    }
    return 0;
}
