#include<iostream>
#include<vector>
#include<map>
using namespace std;

void solve(int n, int s)
{

    if((n*(n+1))/2 > s)
    {
        cout<<-1<<'\n';
        return;
    }

    vector<int>v(n);
    for(int i=0; i<n; i++)
    {
        v[i] = i+1;
    }

    int ex = s - (n*(n+1))/2;
    int rem = ex%n;
    int up = ex/n;
    for(int i=0; i<n; i++)v[i] += up;
    for(int i=n-1; i>= n-rem; i--)
    {
        v[i] ++;
    }

    for(int num:v)cout<<num<<' ';
    cout<<'\n';
}




    
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--)
    {
        int n, s;
        cin>>n>>s;
        solve(n, s);
    }
}
