#include<iostream>
#include<vector>
using namespace std;


int main()
{
    vector<int>v(5);
    int sum=0;
    for(int &i:v)
    {
        cin>>i;
        sum+=i;
    }
    if(sum%5)cout<<-1<<'\n';
    else cout<<sum/5<<'\n';
}

