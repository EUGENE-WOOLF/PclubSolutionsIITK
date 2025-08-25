#include <iostream>

int main(){
   long long int n;
    std::cin >> n;
    bool isEven = n % 2 == 0;
    std::cout << n << " ";

    while(n != 1){
        bool isEven = n % 2 == 0;
        if(isEven){
        n = n / 2;
        std::cout << n << " ";
        continue;
        }else{
            n = 3 * n + 1;
            std::cout << n << " ";
            continue;
        }
    }
    

    return 0;

}