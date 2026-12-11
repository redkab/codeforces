#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;


void solve(vector<int>&v)
{
    int n = v.size();
    sort(v.begin(), v.end());
    vector<int>p;
    for(int i=0; i<n-1; i++)
    {
        if(v[i] == v[i+1])
        {
            p.push_back(v[i]);
            i++;
        }
    }
    if(p.size()==0)
    {
        cout<<-1<<'\n';
        return;
    }
    if(p.size()>1)
    {
        cout<<p[0]<<' '<<p[0]<<' '<<p[1]<<' '<<p[1]<<'\n';
        return;
    }
    long long int ele = p[0];
    int re=0;
    vector<int>r;

    for(int x:v)
    {
        if(x==ele && re<2)
        {
            re++;
        }
        else r.push_back(x);
    }

    for(int i=0; i<r.size()-1; i++)
    {
        if((long long )abs(r[i] - r[i+1]) < 2LL*ele)
        {
            cout<<ele<<' '<<ele<<' '<<r[i]<<' '<<r[i+1]<<'\n';
            return;
        }
    }
    cout<<-1<<'\n';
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
        for(int &i:v)cin>>i;
        solve(v);
        }
}
