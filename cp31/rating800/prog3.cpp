#include<iostream>
#include<string>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string str = "";
        for(int i=0;i<n;i++){
            char ch;
            cin>>ch;
            str = str + ch;
        }
        // condition
        int cDot = 0;
        bool flag = true;
        for(int i=0;i<n-2;i++){
            if(str[i]=='.' && str[i+1]=='.' && str[i+2]=='.'){
                flag = false;
            }
        }
        if(flag==false) cout<<2<<endl;
        else{
            int ans = 0;
            for(int i=0;i<n;i++){
                if(str[i]=='.'){
                    ans++;
                }
            }
            cout<<ans<<endl;
        }
    }
    return 0;
}