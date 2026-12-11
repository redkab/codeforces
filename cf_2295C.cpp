#include<iostream>
#include<vector>
using namespace std;

void solve(vector<long long> &a, long long x)
{
    string ans;
    ans.push_back('-');
    int n = a.size();

    for(int i=1; i<n; i++)
    {
        //cout<<"ans is "<<ans<<'\n';
        if(a[i-1] > a[i])
        {
            long long m, p;
            m = a[i]*x;
            p = a[i]+x;
            if(m>=a[i-1] && p>=a[i-1])
            {
                if(m<p)
                {
                    ans.push_back('*');
                    a[i] = m;
                }
                else 
                {
                    ans.push_back('+');
                    a[i] = p;
                }
            }
            else if(m>=a[i-1] && p<a[i-1])
            {
                ans.push_back('*');
                a[i] = m;
            }
            else if(p>=a[i-1] && m<a[i-1])
            {
                ans.push_back('+');
                a[i] = p;
            }
            else 
            {
                cout<<-1<<'\n';
                return;
            }
        }
        else ans.push_back('-');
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
        long long int n, x;
        cin>>n>>x;
        vector<long long>v(n);
        for(long long &i:v)cin>>i;
        solve(v, x);
    }
}

