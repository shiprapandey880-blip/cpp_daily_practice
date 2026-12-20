#include<iostream>
using namespace std;

int main() {
    int arr[]={1,2,3,4,5,6,7,8,9,0};
    int n=sizeof(arr)/sizeof(int);
    int max=arr[0];
     for(int i=1; i<n; i++){
    if(max<arr[i]){
    max=arr[i];
    }
}
    cout<< max;
    return 0;
}

