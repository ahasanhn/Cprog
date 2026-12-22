/*//while loop
#include<iostream>
using namespace std;
int main (){
    int i = 1;
    while(i<=10){
        cout<<"Rafiq, Shafiq, Salam, Borkot"<<" ";
        i++;
    }
}*/

/*#include<iostream>
using namespace std;
int main() {
    int i = 11;
    do{
        cout<<i;
        i++;
    }while(i<=10);
}*/


//digit count
/*#include<iostream>
using namespace std;
int main() {
    int n;
    cin>>n;
    int count = 0;
    while(n>0){
        n = n/10;
        count++;
    }
    cout<<count;
}*/

/*#include<iostream>
using namespace std;
int main() {
    int n;
    cin>>n;
    int sum = 0;
    while(n>0){
        int ld = n%10;
        n = n/10;
        sum = sum + ld;
    }
    cout<<sum;
}*/

/*#include<iostream>
using namespace std;
int main() {
    int n;
    cin>>n;
    cout<<n%1000;
}*/


/*#include<iostream>
using namespace std;
int main() {
    int n;
    cin>>n;
    int r  = 0;
    while(n>0){
        int ld = n%10;
        n = n/10;
        r = r*10;
        r = r+ld;
    }
    cout<<r;   
}*/

/*#include<iostream>// sum of all digits given by user
using namespace std;
int main() {
    int n;
    cin>>n;
    int sum = 0;
    while(n>0){
        int ld = n%10;
        n = n/10;
        sum = sum + ld;
    }
    cout<<sum;
}*/


/*


#include<iostream>//sum of 1 to n given by user
using namespace std;
int main(){
    int n;
    cin>>n;
    int sum = 0;
    for(int i=1; i<=n; i++){
        sum = sum + i;    }
    cout<<sum;
}*/

// Calculate factorial
#include<iostream>
using namespace std;
int main() {
    int n;
    cin>>n;
    int pro = 1;
    for(int i=1; i<=n; i++){
        pro = pro*i;
    } 
    cout<<pro;
}