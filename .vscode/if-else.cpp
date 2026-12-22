/* #include<iostream>//Check even or odd
using namespace std;
int main() {
    int x;
    cout<<"Enter the Number: ";
    cin>>x;
    if(x%2==0){
       cout<<"The number is even";}
    else{
        cout<<"The number is odd";}   
}*/

/*#include<iostream>// take integer input and print the absolute value of that integer
using namespace std;
int main() {
     float n;
    cin>>n;
    if(n>=0){
        cout<<n;}
    else{
        cout<<-n;
    }
}*/

//If cost price and sellling price of an item is input through the keyboard, writer a program to determine whether 
//the seller has made profit or incurred loss or no profit no losss.Also determine how much profit he made or loss he incurred

/*#include<iostream>
using namespace std;
int main () {
    int cost_price, selling_price;
    cout<<"Enter the cost price: ";
    cin>>cost_price;
    cout<<"Enter the selling price: ";
    cin>>selling_price;
    if(cost_price<selling_price){
        cout<<"The seller has made profit."<<endl;
        cout<<"profit: "<<selling_price-cost_price;
    }
    else if(cost_price>selling_price){
        cout<<"The seller has made loss.";
        cout<<"Loss: "<<cost_price-selling_price<<endl;
    }
    else{
        cout<<"No profit & no loss ";
    }
}*/

/*//Check whether the number is 3 digit or not
#include<iostream>
using namespace std;
int main() {
     int n;
     cin>>n;
     if(n<1000 && n>99){ // Multiple condions using &&
        cout<<"The number is 3 digits.";
     }
     else{
        cout<<"The number is not 3 digits.";
     }     
}*/


/*#include<iostream>// checking grade point average between 70 to 100
using namespace std;
int main() {
    int n;
    cout<<"Enter the number: ";
    cin>>n;
    if(n>=80 && n<=100){// Multiple condions using &&
        cout<<"A+";
    }
    else if(n>=75 && n<=79){// Multiple condions using &&
        cout<<"A";
    }
    else if(n>=70 && n<=74){// Multiple condions using &&
        cout<<"A-";
    }
}*/

/*#include<iostream>//Checking whether the number is divisible by 5 or 3
using namespace std;
int main() {
    int n;
    cin>>n;
    if(n%3==0 || n%5==0){
        cout<<"The number is divisible by 5 or 3.";
    }
    else{
        cout<<"The number is not divisble by 5 or 3.";
    }
}



