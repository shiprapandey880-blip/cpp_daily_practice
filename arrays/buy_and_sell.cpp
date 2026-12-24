#include<iostream>
using namespace std;
void maxprofit(int *prices,int n){
    int bestbuy[10000];
    bestbuy[0]=INT16_MAX;
    cout<<bestbuy[0]<<endl;
    for(int i=1;i<n;i++){
        bestbuy[i]=min(bestbuy[i-1],prices[i-1]);
        cout<<bestbuy[i]<<",";
    }
    cout<<endl;
    int maxprofit=0;
    for(int i=0;i<n;i++){
        int curprofit = prices[i]-bestbuy[i];//-32670,-6,4,2,5,3;
        maxprofit=max(maxprofit,curprofit);
    }
    cout<<maxprofit;//5
cout<<endl;
}
int main(){
    int prices[]={7,1,5,3,6,4};
    int n=sizeof(prices)/sizeof(int);
    maxprofit(prices,n);
    return 0;
}