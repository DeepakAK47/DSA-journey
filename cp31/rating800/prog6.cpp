#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;
int main(){
    unordered_set<int>s;
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>nums;
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            nums.push_back(x);
        }
        for(int i=0;i<n;i++){
            s.insert(nums[i]);
        }
        if(s.size()==1)cout<<"yes"<<endl;
        if(s.size()==2) cout<<"yes"<<endl;
    }
    return 0;
}