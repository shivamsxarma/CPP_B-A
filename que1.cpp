#include <iostream>
using namespace std;
int main (){

    // swaping two numbers
    int a = 5 ,  b = 10 , temp =0 ;
    cout<<" before swaping a is "<<  a << " b is " <<  b ;



    temp=a;
    a=b;
    b=temp;

    cout<<" after swaping  a is " << a << " b is"<< b ;


    return 0 ;
}