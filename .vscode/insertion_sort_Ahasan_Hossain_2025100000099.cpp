//Insertion Sort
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
    for (int i = 1; i < n; i++) {
        int temp = v[i];
        int j = i - 1;
        while (j >= 0 && v[j] > temp) {
            v[j + 1] = v[j];
            j--;
        }
        v[j + 1] = temp;
    }
    cout << "Insertion Sort: ";
    for (int i = 0; i < n; i++) {
        cout << v[i] << " ";
    }
    return 0;
}





