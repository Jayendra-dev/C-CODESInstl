//2. Determine the output of: int x=10; int *p=&x; cout << (*p)++;
#include<iostream>
using namespace std;
int main(){
    int x = 10;
    int *p = &x;
    cout << (*p)++<<endl;
    cout << *p++<<endl;
    cout << *(p++)<<endl;
    cout << (*p)++<<endl;
    cout << ++*p<<endl;
    cout << ++(*p)<<endl;
    cout << *(++p)<<endl;
    return 0;
}