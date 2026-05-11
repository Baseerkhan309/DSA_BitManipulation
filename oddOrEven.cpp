#include <iostream>
using namespace std;

// Odd Or Even

void oddOrEven(int n){
    if(!(n & 1)){ // ((n & 1) == 0)
        cout << "Even \n";
    }else {
        cout << "Odd \n";
    }
}

int main(){

oddOrEven(5);
oddOrEven(50);
    return 0;
}