#include<iostream>
using namespace std;
int main(){
    int a=10;
    char ch='b';
    char *ptr1=&ch;
    cout<<(void*)ptr1<<endl;//char uses special cout for adress
    ptr1++;//pointer will increase by char(1B)
    cout<<(void*)ptr1<<endl;
    int *ptr=&a;
    cout<<ptr<<endl;;
    ptr++;//will icrease size like int(4B)
    cout<<ptr<<endl;;
    ptr--;
    cout<<ptr<<endl;;
    return 0;
}