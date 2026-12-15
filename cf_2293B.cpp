#include<iostream>
#include<vector>
using namespace std;

void solve(int n, int k)
{
    if(n+1<k)
    {
        cout<<"NO\n";
        return;
    }
    vector<long long>ans;

    for(int i=0; i<n+1; i++)
    {
        if(i==0)ans.push_back(1);
        else
        {
            ans.push_back(3LL*(1<<i-1));
        }
    }
    cout<<ans.size()<<'\n';
    long long res=0;
    for(long long x:ans)
    {
        cout<<x<<' ';
        res = res^x;
    }


    cout<<'\n';
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n, k;
        cin>>n>>k;
        solve(n, k);
    }
}
