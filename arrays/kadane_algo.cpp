#include<iostream>
using namespace std;
void sumsubarr2(int *arr,int n){
    int maxsum=INT16_MIN;//-infinity
    int cursum=0;
    for(int i=0;i<n;i++){
           cursum+=arr[i];
           maxsum=max(maxsum,cursum);
           if(cursum<0){
            cursum=0;
        }
    }
    cout<<"maximum sum of subarray is "<<maxsum;
}
int main(){
    int arr[]={2,-3,6,-5,4,2};
    int n=sizeof(arr)/sizeof(int);
    sumsubarr2(arr,n);
}