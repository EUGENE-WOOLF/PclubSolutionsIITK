#include <iostream>
#include <string>

using namespace std;    

int main(){
    int test;
    cin >> test;
    for(int i = 0; i < test; i ++){
        string s;
        cin >> s;
        int a , b;
        a = s[0] - '0';
        b = s[2] - '0';
        cout << a + b << endl;
    }
}

