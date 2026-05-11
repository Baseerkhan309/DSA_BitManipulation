#include <iostream>
using namespace std;

// Update ith Bit
void updateIthBit(int n, int i, int val){
    n = n & ~(1 << i);// Clear ith Bit
    n = n | val << i ;// Set ith Bit
    cout << n << endl;
}


int main(){
    
updateIthBit(7,2,0);
updateIthBit(7,3,1);

    return 0;
}