#include <iostream>
using namespace std;

// Get ith Bit 

int GetithBit(int n, int i){
    int Bitmask = 1 << i;
    if(!(n & Bitmask)){
        return 0;
    }else{
         return 1;
    }
}



int main(){

    cout << GetithBit(6,2) << endl;
    cout << GetithBit(7,5) << endl;


    return 0;
}