#include <bits/stdc++.h>
using namespace std;
int main (){
    int n,rev=0;
    cout<<"enter a no.:";
    cin>>n;
    for(int i=n; i>0; i=i/10){
        rev=rev*10+i%10;
    }
    if(rev==n){
        cout<<endl<<"the no. is palindrome";
    }
    else{
        cout<<endl<<"the no. is not palindrome";
    }
    return 0;
}