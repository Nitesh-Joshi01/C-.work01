#include <bits/stdc++.h>
using namespace std;
int main (){
    int n,c=0;
    cout<<"enter a no.:";
    cin>>n;
    for(int i=1; i<=n; i++){
       if(n%i==0)
       c++;
    }
    if(c==2)
    cout<<" is prime no.";
    else cout<<" is composite no.";
}