#include <iostream>
#include <yaml-cpp/yaml.h>

#ifdef USE_ADIOS2
#include <adios2.h>
#endif

int main() {
    std::cout << "Minimal CMake project with YAML and ADIOS2\n";
    
    // Test YAML functionality
    try {
        YAML::Node config = YAML::Load("test: hello world");
        std::cout << "YAML test: " << config["test"].as<std::string>() << std::endl;
    } catch (const std::exception& e) {
        std::cout << "YAML error: " << e.what() << std::endl;
    }
    
#ifdef USE_ADIOS2
    // Test ADIOS2 functionality
    try {
        adios2::ADIOS adios;
        std::cout << "ADIOS2 initialized successfully" << std::endl;
    } catch (const std::exception& e) {
        std::cout << "ADIOS2 error: " << e.what() << std::endl;
    }
#else
    std::cout << "ADIOS2 support not enabled" << std::endl;
#endif
    
    return 0;
}