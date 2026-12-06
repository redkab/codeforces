#include<iostream>
#include<vector>
#include<map>
using namespace std;
void solve(vector<int>&v)
{
    int n = v.size();
    vector<int>pre(n), suf(n);
    int s=0;
    for(int i=0; i<n; i++)
    {
        s += v[i];
        pre[i] = s;
    }
    map<int, int>m;
    s=0;
    for(int i=n-1; i>=0; i--)
    {
        s+= v[i];
       suf[i] = s;
       m[suf[i]]++;
    } 
    int c=0;
    for(int i=0; i<n-1; i++)
    {
        m[suf[i+1]]--;
        if(s == -1 && pre[i] == -1)
        {
            c+=n-i-1;
            continue;
        }
        if(pre[i] == -1)continue;
        if((s-pre[i])%(pre[i] + 1))continue;
        if(m.find((s-pre[i])/(pre[i] + 1)) != m.end())c+= m[suf[i]]; 
    }
    cout<<c<<'\n';
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<int>v(n);
        for(int  &i:v)cin>>i;
        solve(v);
    }
}
