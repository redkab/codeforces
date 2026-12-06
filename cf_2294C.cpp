#include<iostream>
#include<vector>
#include<map>
using namespace std;
void solve(vector<long long int>&v)
{
    int n = v.size();
    vector<long long int>pre(n), suf(n);
    long long int s=0;
    for(int i=0; i<n; i++)
    {
        s += v[i];
        pre[i] = s;
    }
    map<long long int, long long int>m;
    s=0;
    for(int i=n-1; i>=0; i--)
    {
        s+= v[i];
       suf[i] = s;
       m[suf[i]]++;
    } 
    int c=0;
    m[suf[0]]--;
    for(int i=0; i<n-1; i++)
    {
        m[suf[i+1]]--;
        if(pre[i] == -1)
        {
            if(s == -1)
            {
                c += n - i - 2;
            }
            continue;
        }
        if((s-pre[i])%(pre[i]+1))continue;
        long long x = (s - pre[i])/(pre[i] + 1);

        if(m.find(x) != m.end())c += m[x];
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
        vector<long long int>v(n);
        for(long long int  &i:v)cin>>i;
        solve(v);
    }
}
