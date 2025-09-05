#include<iostream>
using namespace std;

int main() {
    int i = 1;
    while(i <= 100) {
        if(i % 10 == 0) {
        
            break;
        }
        cout << i << " ";
        i++;
    }
    return 0;
}
