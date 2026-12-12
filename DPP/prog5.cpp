// Find the number of minimum ways to reduce n to 0(dynamic approach from top to bottom)
// constraints : subtract the original number by maximum number which is present in the given digit ex 27 -> subtract this by 7
// #include<iostream>
// #include<vector>
// #include<climits>
// #include<algorithm>
// using namespace std;
// vector<int>dp;
// vector<int>digit(int n){
//     vector<int>answer;
//     while(n>0){
//         int d = n%10;
//         if(d!=0) answer.push_back(d);
//         n = n/10;
//     }
//     return answer;
// }
// // f(n)
// int f(int n){
//     if(n==0) return 0;
//     if(n>=1 && n<=9) return 1;
//     if(dp[n]!=-1) return dp[n];
//         // extracting all the ele of the vector
//         vector<int>ele = digit(n);
//         int val = INT_MAX;
//         for(int i=0;i<ele.size();i++){
//             val = min(val,f(n-ele[i]));
//         }
//     return dp[n] = 1 + val; 
// }
// int main(){
// int n;
// cout<<"Enter the value of n : ";
// cin>>n;
// dp.clear();
// dp.resize(n+1,-1);
// int ans = f(n);
// cout<<ans;
// }

#include<iostream>
#include<climits>
#include<algorithm>
#include<vector>
using namespace std;
vector<int>dp = vector<int>(1000,-1);
int helper2(int n){
    int maxVal = INT_MIN;
    while(n>0){
    int rem = n%10;
    if(rem>maxVal){
        maxVal = rem;
    }
    n = n/10;
}
return maxVal;
}
int helper(int n){
    if(n<10) return 1;
    if(dp[n]!=-1) return dp[n];
    int x = helper2(n);
    return dp[n] = 1 + helper(n-x);
}
int main(){
    int n;
    cin>>n;
    helper(n);
    cout<<"Minimum step is : "<<dp[n];
    return 0;
}
