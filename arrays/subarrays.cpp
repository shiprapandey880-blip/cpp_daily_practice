#include<iostream>
using namespace std;
void printarr(int arr[],int n){
    for(int start=0;start<n;start++){//for start index of subarr
        for(int end=start;end<n;end++){//for end index of subarr
            //cout<<"("<<start<<","<<end<<")";//print pair of possible start and end of subarr
        for(int i=start;i<=end;i++){
            cout<<arr[i];//print subarrays
        }
        cout<<",";
    }
    cout<<endl;
}
}
int main(){
    int arr[]={3,4,5,7,9};
    int n=sizeof(arr)/sizeof(int);
    cout<<"number of subarrays that exist "<<(n*(n+1))/2<<endl;
    printarr(arr,n);
    return 0;
}