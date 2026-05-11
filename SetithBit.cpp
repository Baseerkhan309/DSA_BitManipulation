#include <iostream>
using namespace std;

// Set ith Bit
int SetithBit(int n, int i){
    int BitMask = 1 << i;
    return (n | BitMask);
}

int main(){
cout << SetithBit(6,3) << endl;

    return 0;
}