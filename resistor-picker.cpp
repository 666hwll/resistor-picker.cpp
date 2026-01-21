#include <iostream>
#include <string>
#include <cmath>
#include <time.h>


struct resistor_blueprint {
    std::string formfactor;
    double resistance_in_ohms;
    double max_deviation;
    double max_operating_temperature;
    double min_operating_temperature;

}

//double available_resistors[] = {220, 1000, 10000}; // will need a configuration, cvs, xlsx and database integration
//double max_deviation = 0.05; // 5% tolerance

int main() {

    std::cout << "Resistor Picker Initialized." << std::endl;
    return 0;
    }    
    
    
   


