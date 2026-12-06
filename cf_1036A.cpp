#include<iostream>
using namespace std;

long long int sgn(long long int x)
{
    return (x>0) - (x<0);
}

int main()
{
    long long int n, k;
    cin>>n>>k;
    cout<<k/n + sgn(k%n)<<'\n';
}

