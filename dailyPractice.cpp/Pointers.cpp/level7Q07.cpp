//7. Given int a[]={10,20,30}; int *p=a; cout<<++*p;.
#include<iostream>
using namespace std;
int main(){
    int a[]={10,20,30};
    int*p=a;
    cout<<*++p<<endl;//20
    cout<<(*p)++<<"\n"<<*p<<endl;//20  21
    cout<<*p++<<"\n"<<*p<<endl;//21  30
    cout<<++*p<<endl;//31
    return 0;
}


