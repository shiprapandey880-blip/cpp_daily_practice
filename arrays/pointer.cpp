#include <iostream>
using namespace std;
//pass by value
// void change(int a){
//   a=20;
//   cout<<a<<endl;


// pass by reference:-
//   changeA(int*ptr){
//   *ptr=30;
//   cout<<*ptr<<endl;
//   }

//reference variable
changeA(int &x)//&x is reference variable for the variable that is passed in function changeA()
   {
x=30;
  cout<<x<<endl;
}
int main() {
    int a =10;
    changeA(a);
    cout<<a;
    return 0;
}