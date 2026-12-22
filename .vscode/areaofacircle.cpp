/*#include<iostream>
using namespace std;
int main() {
    int r = 5;
    float pi = 3.1416;
    float area = pi*r*r;
    cout<<"Area of a circle: ";
    cout<<area<<endl;
    return 0;

}*/

// With user input
 #include<iostream>
using namespace std;
int main() {
    int r;
    cout<<"Enter a Radius Number: ";
    cin>>r;
    float pi = 3.1416;
    float area = pi*r*r;
    cout<<"Area of a Circle: "<<area;
    return 0; 
}