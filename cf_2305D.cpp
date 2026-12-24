#include<iostream>
#include<vector>
#include<map>
using namespace std;

void solve(vector<long long>&v)
{
    map<long long, long long>m;
    int n=v.size();
    for(int i=0; i<n; i++)
    {
        m[v[i]]++;
    }

    long long ops=0;
    bool flag=0;
    while(m.size() <n)
    {
        for(auto &[a, b] : m)
        {
            long long  freq = b;
            if(a==(1LL<<30LL))
            {
                ops += (freq*(freq-1))/2;
                flag=1;
                break;
            }
            else if(freq>1)
            {
                long long kid = a + (a & (-a));
                m[a] = 1;
                m[kid] += freq-1;
                ops += freq-1;
            }
        }
        if(flag)break;
    }
    cout<<ops<<'\n';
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
        vector<long long>v(n);
        for(long long &i:v)cin>>i;
        solve(v);
    }
}
