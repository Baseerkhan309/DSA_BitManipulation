#include <iostream>
using namespace std;

// Power Of 2....

bool isPowerOfTwo(int n){
    if(!(n & n-1)){
        return true;
    }else{
        return false;
    }
}

int main(){
cout << isPowerOfTwo(31) << endl;
cout << isPowerOfTwo(16) << endl;
cout << isPowerOfTwo(32) << endl;

    return 0;
}