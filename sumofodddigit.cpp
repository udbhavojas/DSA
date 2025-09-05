#include<iostream>
using  namespace std;
int main(){

    int n=12345;
    int sum=0;


    while(n>0){
        int lastnum=n%10;
        if(lastnum%2!=0){
        sum=sum+lastnum;
        }
        n=n/10;
    }

    cout<<sum;
return 0;

}