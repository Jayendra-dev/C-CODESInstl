//6.Calculate quotient and remainder using pointer parameters.
#include<iostream>
using namespace std;
int main(){
int x=101;
int  y=9;
int*p=&x;
int  *p2=&y;
int  quotient=*p/ *p2;
int  remainder=*p % *p2;
cout<<"quotient is :"<<quotient<<endl;
cout<<"remainder is :"<<remainder;
return 0;
}
/*quotient is :11
remainder is :2*/