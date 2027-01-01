#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int n;
    cout<<"Enter no. of items in the bag:";
    cin>>n;
    int W;
    cout<<"Enter maximum capacity of bag:";
    cin>>W;
    int wt[n];
    int val[n];
    cout<<"Enter weight for each item:";
    for(int i=0;i<n;i++){
        cin>>wt[i];
    }
    cout<<"Enter value of each item:";
    for(int i=0;i<n;i++){
        cin>>val[i];
    }
    vector<vector<int>> dp(n+1,vector<int>(W+1,0));
    for(int i=1;i<n+1;i++){
        for(int w=0;w<=W;w++){
            dp[i][w]=dp[i-1][w];
            if(wt[i-1]<=w){
                dp[i][w]=max(dp[i-1][w],dp[i-1][w-wt[i-1]]+val[i-1]);
            }
        }
    }
    cout<<"Maximum value that can be obtained:"<<dp[n][W]<<endl;
    return 0;
}
