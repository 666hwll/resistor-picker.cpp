#include 'dependencies.hpp'


struct resistor_blueprint {
    std::string brand;
    double resistance_in_ohms;
    double wattage_in_W;
    double tolerance;
    std::string formfactor;
    std::string technology_by_material;
    std::string connection_type;
    std::string package_type;
    double min_temperaturecoefficient;
    double max_temperaturecoefficient;
    std::string resistor_series;
    std::string chassi_size;
    std::string resistor_type;
    int general_amount;
    double dimension_x_mm;
    double dimension_y_mm;
    double dimension_z_mm;
    std::string montage_type;
    double min_operating_temperature;
    double max_operating_temperature;
    double min_resistor_range;
    double max_resistor_range;
}

int getPlausibleAmountOfOptions(int possible_amount, int different_resistors){
    //int options = vector<int>;

}

//double available_resistors[] = {220, 1000, 10000}; // will need a configuration, cvs, xlsx and database integration
//double max_deviation = 0.05; // 5% tolerance
void getMostPlausibleOption() {
    // 
}

// 1/(1/resistor[0] + 1/resistor[0]);
// 

int main() {
    int amount = 100;
    resistor_blueprint instances[amount];
    for(int i = 0; i < 100; i++) {
        instance[i]; 
        
    }
    std::cout << "Resistor Picker Initialized." << std::endl;
    return 0;
    }    
    
    
   


