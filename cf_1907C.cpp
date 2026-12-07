#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;

void solve(string &s)
{
    vector<int>v(26, 0);
    int n = s.length();
    for(char c:s)v[c-'a']++;
    int m = *max_element(v.begin(), v.end());
    cout<<max(n%2, 2*m - n)<<'\n';;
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
        string s;
        cin>>s;
        solve(s);
    }
}
