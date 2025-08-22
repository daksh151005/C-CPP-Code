#include <iostream>
using namespace std;

int main() {
    int si,p,t,r;
    cout<<"Enter Principle :";
    cin>> p;
    cout<<"Enter Time :";
    cin>> t;
    cout<<"Enter Rate :";
    cin>> r;
    si=p*t*r/100;
    
    cout<<"Simple Interest :"<<si;
     return 0;
}