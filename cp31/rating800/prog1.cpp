#include<iostream>
#include<vector>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=0;i<t;i++){
        int n,k;
        cin>>n>>k;
        vector<int>num;
        for(int j=0;j<n;j++){
            int x;
            cin>>x;
            num.push_back(x);
        }
        if(k>=2){
        cout<<"yes"<<endl;
        }
        else if(k==1){
            bool flag = true;
            for(int p=0;p<num.size()-1;p++){
                if(num[p+1]<num[p]){
                    flag = false;
                }
            }
            if(flag==true) cout<<"yes"<<endl;
            if(flag==false) cout<<"No"<<endl;
        }
    }
    return 0;
}