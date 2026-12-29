#include<iostream>
using namespace std;
void print(int arr[],int n){
    for(int i=0;i<n;i++)
    cout<<arr[i];
}
void selectionsort( int arr[],int n){
    for(int i=0;i<n;i++){
       int minindex=i;
       //loop to find minimum index;
    for(int j=i+1;j<n;j++){
        if (arr[minindex]>arr[j]){
            minindex=j;
        }
    }
    swap(arr[i],arr[minindex]);
    }
    print(arr,n);
}
int main(){
    int arr[]={1,2,3,9,8,7,6,5};
    int n=sizeof(arr)/sizeof(int);
    selectionsort(arr,n);
    return 0;
}