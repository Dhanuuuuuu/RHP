#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long a,b;
        cin>>a>>b;
        long long s=a+b,x=0;
        for(int i=60;i>=0;i--){
            if((s>>i)&1){
                long long v=x|(1LL<<i);
                if(v<=a) x=v;
            }
        }
        cout<<s<<" "<<a-x<<'\n';
    }
    return 0;
}
