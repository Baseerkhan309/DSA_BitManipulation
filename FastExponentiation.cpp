#include <iostream>
using namespace std;

// Fast Exponentiation....

void fastExpo(int x, int n){
    int ans = 1;

    while(n > 0){
        int lastDig = n & 1;
        if(lastDig){
            ans = ans * x;

        }
        x = x * x;
        n = n >> 1;

    }

    cout << ans << endl;
}
int main(){
fastExpo(5,3);


    return 0;
}