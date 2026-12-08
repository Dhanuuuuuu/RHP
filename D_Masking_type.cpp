
#include <bits/stdc++.h>
using namespace std;

struct Query{
    int t,x;
    char c;
};

int findNext(int i,vector<int>& nxt){
    if(nxt[i]==i) return i;
    return nxt[i]=findNext(nxt[i],nxt);
}

int main(){
    int n,q;
    cin>>n>>q;
    vector<Query> a(q);
    vector<bool> tile(n+2,false);
    for(int i=0;i<q;i++){
        int t;
        cin>>t;
        if(t==1){
            int x;
            cin>>x;
            a[i]={1,x,' '};
            tile[x]=!tile[x];
        }else{
            char c;
            cin>>c;
            a[i]={2,0,c};
        }
    }
    vector<char> ans(n+2,0);
    vector<int> nxt(n+2);
    for(int i=1;i<=n+1;i++) nxt[i]=i;
    int cnt=0;
    for(int i=q-1;i>=0&&cnt<n;i--){
        if(a[i].t==1){
            tile[a[i].x]=!tile[a[i].x];
        }else{
            char c=a[i].c;
            int j=findNext(1,nxt);
            while(j<=n){
                if(!tile[j]){
                    ans[j]=c;
                    cnt++;
                    nxt[j]=j+1;
                }
                j=findNext(j+1,nxt);
            }
        }
    }
    for(int i=1;i<=n;i++) cout<<(ans[i]==0?'a':ans[i]);
    cout<<'\n';
    return 0;
}
