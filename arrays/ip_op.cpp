#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter length of array";
    cin>>n;
    int arr[n];
    //int n=sizeof(arr)/sizeof(int); size of last idx=n;
    
    for(int i=0;i<=n-1;i++)/*loop running from 0 to last idx*/
    cin>>arr[i];

    for(int i=0;i<=n-1;i++){
    cout << arr[i] <<",";
}
cout<<endl;
 return 0;
}