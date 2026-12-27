#include<iostream>
using namespace std;
// onemethod
// void sumsubarr1(int *arr,int n){
//     int maxsum=INT16_MIN;//-infinity
//     for(int start=0;start<n;start++){
//         for(int end=start;end<n;end++){
//            int cursum=0;
//            for(int i=start;i<=end;i++){
//             cursum+=arr[i];
//            }
//            cout<<cursum<<",";
//            maxsum=max(maxsum,cursum);
//         }
//         cout<<endl;
//     }
//     cout<<"maximum sumof subarray is "<<maxsum;
// }
//another method did multiplication
void sumsubarr2(int *arr,int n){
    int maxsum=INT16_MIN;//-infinity
    for(int start=0;start<n;start++){
        int cursum=1;
        for(int end=start;end<n;end++){
           cursum*=arr[end];
           cout<<cursum<<",";
           maxsum=max(maxsum,cursum);
        }
        cout<<endl;
    }
    cout<<"maximum sum of subarray is "<<maxsum;
}
int main(){
    int arr[]={2,-3,6,-5,4,2};
    int n=sizeof(arr)/sizeof(int);
    sumsubarr2(arr,n);
}