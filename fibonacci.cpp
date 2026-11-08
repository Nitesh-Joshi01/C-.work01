#include <bits/stdc++.h>
using namespace std;
int main (){
   int n,t1=0,t2=1,t3;
   cout<<"enter no. of term:";
   cin>>n;
   cout<<t1<<endl<<t2<<endl;
   for(int i=1;i<=n-2;i++){
      t3= t1+t2;
      cout<<t3<<endl;
      t1=t2;
      t2=t3;
   }
   return 0;


}




