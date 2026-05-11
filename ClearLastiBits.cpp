#include <iostream>
using namespace std;

// Clear Last i Bits

void clearLastithBit(int num, int i){
    int bitMask = (~0) << i;
    num = num & bitMask;

 
    cout << num << endl;
}

int main(){

    clearLastithBit(15,4);


    return 0;
}