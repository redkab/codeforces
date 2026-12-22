#include<iostream>
#include<vector>
#include<map>
using namespace std;

void solve(int n, int s)
{
    int f = s/n;
    int rem = s%n;
    int ind = -1;

    if((n*(n+1))/2 > s)
    {
        cout<<-1<<'\n';
        return;
    }

    vector<int>v(n, f);
    for(int i=0; i<n && rem>0; i++)
    {
        int inc = i+1;
        v[i] += inc;
        rem -= inc;
        ind = i;
    }
    int front=ind+1, rear = n-1;
    int d=1;
    while(front <= rear)
    {
        v[front]+=d;
        v[rear]-=d;
        d++;
        front++;
        rear--;
    }
    map<int, int>freq;
    int sum=0;
    for(int i=0; i<n; i++)
    {
        freq[v[i]]++;
        sum+= v[i];
    }
    if(freq.size()!=n)
    {
        cout<<-1<<'\n';
        return;
    }
    if(s!=sum)
    {
        cout<<-1<<'\n';
        return;
    }

    for(int num : v)
    {
        cout<<num<<' ';
    }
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
