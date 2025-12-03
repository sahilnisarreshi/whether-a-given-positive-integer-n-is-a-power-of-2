//question no 3
//given a positive integer , return true if it is a power of 2
#include<iostream>
using namespace std ;
bool ispoweroftwo(int n){
    if(n==1) return true;
    if(n%2==0) return ispoweroftwo(n/2);
    return false;
}
int main (){
    int n; 
    cin>>n;
    if(ispoweroftwo(n)){
        cout<<"yes"<<endl;
    }
    else cout<<"no"<<endl;
}