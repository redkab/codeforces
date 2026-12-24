#include<iostream>
#include<vector>
#include<map>
#include<utility>
using namespace std;

void solve()
{
    int n;
    cin>>n;
    map<pair<int, long long>, long long>m;
    m[{0, 0}] = 1;
    long long ans=0, sum=0;
    int sign=0;

    for(int i=0; i<n; i++)
    {
        char c;
        cin>>c;
        if(c=='S')
        {
            sign ^=1;
        }
        else
        {
            long long int x;
            cin>>x;
            if(sign==0)sum += x;
            else sum -=x;
        }
        ans += m[{sign, sum}];
        m[{sign, sum}]++;
    }
    cout<<ans<<'\n';
}



int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
}
