#include<iostream>
using namespace std;
void print(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<",";
    }
}
void insertionsort(int arr[],int n){
for(int i=1;i<n;i++){
int curr=i;
int prev=i-1;
while(prev>=0 && arr[prev]>arr[curr]){
    swap(arr[prev+1],arr[prev]);
    prev--;
}
curr=arr[prev+1];
}
print(arr,n);
}
int main(){
    int arr[]={43,89,76,54,21};
    int n=sizeof(arr)/sizeof(n);
    insertionsort(arr,n);
    return 0;
}