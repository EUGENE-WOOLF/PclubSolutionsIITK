#include <iostream>
#include <string>

int main() {
    int test;
    std::cin >> test;
    for(int i = 0; i < test; i++){
        std::string s;
        std::cin >> s;
        int checkArr[4];
        for(int j = 0; j < 4; j++){
            checkArr[j] = s[j] - '0';
            if(checkArr[j] == 0){
                checkArr[j] = 10;
            }
        }
        int seconds = 4;
        
        for(int i =0 ; i < 3; i++){
            bool isZero = false;
            int timeGap = checkArr[i] - checkArr[i+1];
            if(timeGap < 0){
                timeGap = timeGap * -1;
            }
            seconds += timeGap;
        }
        
        if(checkArr[0] == 1){
            std::cout << seconds << std::endl;
        }else{
            std::cout << seconds + checkArr[0] - 1 << std::endl;
        }
        
    }
}