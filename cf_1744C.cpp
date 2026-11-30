#include<iostream>
#include<string>
#include<vector>
using namespace std;

void solve(string s, char c)
{
    s = s+s;
    int n = s.length();
    int ind;
    for(int i=n-1; i>=0; i--)
    {
        if(s[i] == 'g')
        {
            ind = i;
            break;
        }
    }
    int maxDist=0;
    for(int i=ind-1; i>=0; i--)
    {
        if(s[i] == 'g')ind = i;
        else if(s[i] == c)
        {
            int dist = ind - i;
            maxDist = max(maxDist, dist);
        }
    }
    cout<<maxDist<<'\n';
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
        char c;
        cin>>n>>c;
        string s;
        cin>>s;
        solve(s, c);
    }
}
