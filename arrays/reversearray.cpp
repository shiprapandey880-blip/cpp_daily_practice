#include<iostream>
using namespace std;
void printarr(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<",";
    }
}
//reversed using extra space

/*int main(){
int arr[]={1,2,3,4,5};
int n=sizeof(arr)/sizeof(int);
//reversed using extra space
int copyarr[n];
for(int i=0;i<n;i++){
    int j=n-i-1;//j is the index of copyarr
    copyarr[i]=arr[j];
}
for(int i=0;i<n;i++){
     arr[i]=copyarr[i];//elements are overriding in real arr from copy arr
}
*/

//reverse without using extra space
int main(){
int arr[]={12,3,3,4,5,6,9};
int n=sizeof(arr)/sizeof(int);
int start=0,end=n-1;
while(start<=end){
    swap(arr[start],arr[end]);
    start++;
    end--;
}
printarr(arr,n);
}