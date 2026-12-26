// WAP to print all the subarray of the given vector
#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>ans;
    vector<vector<int>>sub;
    ans.push_back(1);
    ans.push_back(2);
    ans.push_back(3);
    for(int i=0;i<ans.size();i++){
        vector<int>helper;
        for(int j=i;j<ans.size();j++){
            helper.push_back(ans[j]);
            sub.push_back(helper);
        }
    }
    for(int i=0;i<sub.size();i++){
        for(int j=0;j<sub[i].size();j++){
            cout<<sub[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}