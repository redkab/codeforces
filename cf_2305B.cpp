#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;

void solve(vector<string>&v)
{
    int n = v.size();
    int m = v[0].length();

    sort(v.begin(), v.end(), [](const string &a, const string &b)
            {
            int ca = count(a.begin(), a.end(), '#');
            int cb = count(b.begin(), b.end(), '#');
            return ca>cb;
            });

    for(int i=1; i<n; i++)
    {
        for(int j=0; j<m; j++)
        {
            if(v[i][j] == '#' && v[i-1][j] == '.')
            {
                cout<<"NO\n";
                return;
            }
        }
    }
    cout<<"YES\n";
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--)
    {
        int n, m;
        cin>>n>>m;
        vector<string>v;
        for(int i=0; i<n; i++)
        {
            string x;
            cin>>x;
            v.push_back(x);
        }
        solve(v);
    }
}
