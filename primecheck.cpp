#include<iostream>
using  namespace std;
int main(){
    int n;
    cout<<"print the no to check if  it is prime or not";
    cin>>n;

    for(int i=2;i<=n-1;i++){
        if(n%i==0){
            cout<<"not a prime no";
        }
        else{
            cout<<"it is a prime number"<<endl;
        }
    }
    return 0;
}