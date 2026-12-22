#include<iostream>
using namespace std;
int main(){
    int arr[20]={1,2,3,4,5,6,7,8,9};
    int *ptr1=arr;//int *ptr = &arr[0]
    int *ptr2=arr+3;// *ptr2=&arr[1]
    cout<<ptr2<<endl;
    cout<<ptr1<<endl;
    cout<<ptr2-ptr1<<endl;//3(1 int )
    //comparison operator
    cout<<(ptr1<ptr2)<<endl;//yes:1
    cout<<(ptr1>ptr2)<<endl;//no:0
    cout<<(ptr1==arr)<<endl;//yes:1
    return 0;
}