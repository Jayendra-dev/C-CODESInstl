//4. Given int a[]={10,20,30}; int *p=a; cout<<*p++<<*p; predict the result.


#include<iostream>
using namespace std;
int main(){
    int a[] = {10, 20, 30};
    int *p = a;

    cout << *p++ <<"\n"<< *p;
    return 0;

}
//10
//20