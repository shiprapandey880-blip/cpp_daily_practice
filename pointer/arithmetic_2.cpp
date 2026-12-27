#include<iostream>
using namespace std;
//addition and substraction of constant
void printarr(int arr[],int n){
    for(int i=0;i<=n;i++)
    {
        cout<<arr<<endl;
        arr=arr+1;//will add three int address,can be also writeen as ptr+1
    }
}
int main(){
   int arr[]={1,2,3,4,5};
    int n=sizeof(arr)/sizeof(int);
    printarr(arr,n);
    return 0;
}