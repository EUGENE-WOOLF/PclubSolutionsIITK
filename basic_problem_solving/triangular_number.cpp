#include <iostream>

using namespace std;

int main(){
    //tn is given as (n * (n + 1)) / 2 
    
    int a;
    cin >> a;
    int num1 = a * 2;
    
    for(int i = 0; i <= num1; i++){
        if((i * ( i + 1)) == num1){
            cout << "YES" << endl;
            return 0;
        }
    }
    
    cout << "NO" << endl;
    return 0;
}