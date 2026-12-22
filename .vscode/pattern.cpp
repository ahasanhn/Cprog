/*#include<iostream>
using namespace std;
int main(){
    int m,n;
    cout<<"Enter the row number: ";
    cin>>m;
    cout<<"Enter the column number: ";
    cin>>n;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++){
            cout<<"* ";
        }
    cout<<endl;
    }
}*/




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
        for (int j = 0; j < n - i - 1; j++) {
            if (v[j] > v[j + 1]) {
                int temp = v[j];
                v[j] = v[j + 1];
                v[j + 1] = temp;
            }
        }
    }
    cout << "Bubble Sort: ";
    for (int i = 0; i < n; i++) {
        cout << v[i] << " ";
    }
    return 0;
}
