#include<iostream>
#include<vector>
#include<numeric>
#include<algorithm>
#include<bits/stdc++.h>
using namespace std;

int help(long long a, long long i)
{
    int ans =0;
    while(a%i==0)
    {
        a/=i;
        ans++;
    }
    return ans;
}

long long power(long long a, long long i)
{
    long long res = 1;
    while(i)
    {
        if(i%2)
        {
            res = res*a;
        }
        a = a*a;
        i/=2;
    }
    return res;
}
void solve(long long int a, long long int b)
{
    if(a==b)
    {
        cout<<-1<<'\n';
        return;
    }
    if(a==1)
    {
        cout<<b<<'\n';
        return;
    }
    if(b==1)
    {
        cout<<b<<'\n';
        return;
    }
    long long g = gcd(a, b);
    long long x, y;
    x = a/g, y=b/g;
    vector<long long int>p;

    for(long long i=2; i*i<=x; i++)
    {
        if(x%i==0)
        {
            p.push_back(i);
            while(x%i==0)
            {
                x/=i;
            }
        }
    }
    vector<long long>d;
    if(p.size()>1)p.push_back(x);

    for(long long i=2; i*i<=y; i++)
    {
        if(y%i==0)
        {
            d.push_back(i);
            while(y%i==0)
            {
                y/=i;
            }
        }
    }
    if(d.size()>1)d.push_back(y);


    vector<long long int>cand;
    for(long long int pr : p)
    {
        long long int k= help(lcm(a, b), pr);
        cand.push_back( power(pr, k+1));
    }
    for(long long int pr : d)
    {
        long long int k= help(lcm(a, b), pr);
        cand.push_back( power(pr, k+1));
    }
    cout<<*min_element(cand.begin(), cand.end())<<'\n';

    
}



int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int a, b;
        cin>>a>>b;
        solve(a, b);
    }
}
