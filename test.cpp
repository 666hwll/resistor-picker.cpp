#include <iostream>
#include <string>
#include <vector>


int get_randint(int max) {

    return rand() % max;
}

int main() {
    int amount = 3;
    int temp = 0;
    int resistor[] = {250, 270, 140};
    int operators_A = amount -1;
    char operators[] = {'+', '-', '*', '/'};
    std::string way = "";
    for(int i = 0; i < 3; i++) {
        temp = get_randint(amount);
        way.append(operators[temp]);
        
    }
    std::cout << way << "\n";

}