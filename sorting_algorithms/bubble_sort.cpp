#include<iostream>
using namespace std;
void print(int arr[],int n){
    for(int i=0;i<=n-1;i++)
    cout<<arr[i]<<",";
}
void bubble(int arr[],int n){
    for(int i=0;i<=n-1;i++){
        bool isSwap=false;
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
                isSwap=true;
            }
        }
        if(!isSwap){
            //array is already sorted;
            break;
        }
    }
print(arr,n);
}
int main(){
    int arr[]={5,3,2,1,4};
    int n=sizeof(arr)/sizeof(int);
    bubble(arr,n);
    return 0;
}