#include <bits/stdc++.h>
using namespace std;
int main () {
    int n,m;
    cout<<"Enter the number of rows and columns of the first matrix: ";
    cin>>n>>m;
    int a[n][m];
    cout<<"Enter the elements of the first matrix: ";
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>a[i][j];
        }
    }
    int p,q;
    cout<<"Enter the number of rows and columns of the second matrix: ";
    cin>>p>>q;
    if(m!=p){
        cout<<"Matrix multiplication is not possible"<<endl;
        return 0;
    }
    int b[p][q];
    cout<<"Enter the elements of the second matrix: ";
    for(int i=0;i<p;i++){
        for(int j=0;j<q;j++){
            cin>>b[i][j];
        }
    }
    int c[n][q];
    for(int i=0;i<n;i++){
        for(int j=0;j<q;j++){
            c[i][j]=0;
            for(int k=0;k<m;k++){
                c[i][j]+=a[i][k]*b[k][j];
            }
        }
    }
    cout<<"The product of the two matrices is: "<<endl;
    for(int i=0;i<n;i++){
        for(int j=0;j<q;j++){
            cout<<c[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}