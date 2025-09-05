#include <iostream>
using namespace std;

int main() {
    int digsum=0;
    int n=10829;
    while(n>0)
{
    int lastdig=n%10;
    digsum=lastdig+digsum;
    n=n/10;


}   

cout<<digsum; 

    return 0;
}
