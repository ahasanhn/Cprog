/*#include<iostream>
using namespace std;
int main() {
    for(int i=39; i<57; i++){
        cout<<i<<endl;
    }
}*/

/*//Print all the even number from 1 to 100
#include<iostream>
using namespace std;
int main() {
    for(int i=2; i<100; i = i+2){
        if(i%2==0){
           cout<<i<<endl;cout<<" ";}
    }
}*/

/*//Print the table of 19
#include<iostream>
using namespace std;
int main() {
    cout<<"Table of 19: ";
    for(int i=1; i<=10; i++){
        cout<<19*i<<" ";
    }
}*/

/*//Display this arithmetic progression 1,3,5,7,9......upto 'n' terms
#include<iostream>
using namespace std;
int main() {
    int n;
    cin>>n;
    int a = 1;
    for(int i =1; i<=n; i++){
        cout<<a<<" ";
        a+=2;
    }
}*/

/*//Display this geometric progression- 1,2,4,8,16,32,64...up to n terms
#include<iostream>
using namespace std;
int main() {
    int n;
    cin>>n;
    int a = 1;
    for(int i = 1; i<=n;i++){
        cout<<a<<" ";
        a = a*2;
    }
}*/

/*//Find the highest factor of a number 'n' (other than n itself)
#include<iostream>
using namespace std;
int main() {
    int n;
    cin>>n;
    for(int i = n/2; i>=1; i--){
        cout<<i;
        break;// to get out the loop immediately
    }
}*/


/*//Check if a number is composite or not
#include<iostream>
using namespace std;
int main() {
    int n;
    cin>>n;
    for(int i = 2; i<=n/2; i++){
        if(n%i==0){
            cout<<"The number is composite.";
            break;
        }
        else{
            cout<<"The number is not composite.";
            break;
        }
    }
}*/


/*//Check if a number is prime or not
#include<iostream>
using namespace std;
int main() {
    int n;
    cin>>n;
    bool flag  = true;
    for(int i=2; i<=n/2; i++){
        if(n%2==0){
            cout<<"The number is composite";
            flag = false;
            break;
        }
    }
    if(n==1){
        cout<<"Neither prime or Composite";
    }
    if( flag == true){
        cout<<"The number is Prime";
    }
}*/

/*//Coninue-> if I want to skip a round
#include<iostream>
using namespace std;
int main() {
    for(int i=1; i<=20; i++){
        if(i==3 || i==4){
            continue;}
            cout<<i<<" ";
        
    }
}*/


/*// Write a program to print odd numbers from 1 to 100 using continue
#include<iostream>
using namespace std;
int main() {
    for(int i=1; i<=100; i++){
        if(i%2==0){
            continue;    
        }
        cout<<i<<" ";
    }    
}*/









