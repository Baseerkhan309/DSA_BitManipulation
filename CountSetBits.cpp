#include <iostream>
using namespace std;

// Count Set Bits
int CountSetBits(int num){
    int count = 0;

    while(num > 0){
 
        int lastDig = num & 1;
        count += lastDig;

        num = num >> 1;

    }
    
    cout << count << endl;
    return count;
}

int main(){

CountSetBits(7);

    return 0;
}