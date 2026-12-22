/*//Take 3 integer input and detect if they can be the sides of the triangle
#include<iostream>
using namespace std;
int main() {
    int a,b,c;
    cin>>a>>b>>c;
    if(a+b>c && b+c>a && c+a>b){
        cout<<"They can be the sides of the triangle.";        
    }
    else{
        cout<<"They can not be the sides of the triangle.";
    }
}*/


/*//Take 3 intgers inpput and print the greatest of them
#include<iostream>
using namespace std;
int main() {
    int a,b,c;
    cin>>a>>b>>c;
    if(a>b && a>c){
        cout<<a<<" is the greatest number";}
    else if(b>a && b>c){
        cout<<b<<" is the greatest number";}
    else{
        cout<<c<<" is the greatest number";
    }
    
}*/

/*#include<iostream>
using namespace std;
int main() {
    int x,y;
    cin>>x>>y;
    if(x>0 && y>0){
        cout<<"(x,y) lies in the 1st quadrant.";
    }
    else if(x<0 && y>0){
        cout<<"(x,y) lies in the 2nd quadrant.";
    }
    else if(x<0 && y<0 ){
        cout<<"(x,y) lies in the 3rd quadrant.";
    }
    else if(x>0 && y<0){
        cout<<"(x,y) lies in the 4th quadrant.";
    }
    else{
        cout<<"(x,y) lies at origin(0,0).";
    }
}*/


/*//Ternary Operator
#include<iostream>
using namespace std;
int main() {
    int n;
    cin>>n;
    (n%2==0)? cout<<"Even": cout<<"Odd";   
}*/

 //Switch Statement
#include<iostream>
using namespace std;
int main() {
    int n1,n2;
    cin>>n1>>n2;
    char op;
    cin>>op;
    switch(op){
        case '+':
            cout<<n1+n2;
            break;
        case '-':
            cout<<n1-n2;
            break;
        case '/':
            cout<<n1/n2;
            break;
        case '*':
            cout<<n1*n2;
            break;
        Default:
            cout<<"Invalid Character";
    }
}
