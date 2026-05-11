#include <iostream>
using namespace std;

// Clear ith Bit
int ClearithBit(int n, int i){

    int bitMask = ~(1 << i);
    return (n & bitMask);
}

int main(){
    
cout << ClearithBit(6,1);

    return 0;
}