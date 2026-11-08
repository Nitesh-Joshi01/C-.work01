#include <bits/stdc++.h>
using namespace std;
int main (){
    int n, i;
    float sum=0,x;
    cout<<"enter the value of x and n respectively";
    cin>>x>>n;
    for(i=0;i<=n;i++){
     sum=sum+ 1/(pow(-x,i));
     double c=1/pow(-x,i);
     cout<<c;
    }

   cout<<sum;
   return 0;
}