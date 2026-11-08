#include <bits/stdc++.h>
using namespace std;
int main (){
    int n,i,sum=0;
    cout<<"enter the no. of terms";
    cin>>n;
    for(i=0;i<=n;i++){
        sum=sum+ pow(i,i);
    }
    cout<<"sum of the series is "<<sum;
    return 0;
}