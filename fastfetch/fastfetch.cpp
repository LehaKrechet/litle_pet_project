#include <iostream>
#include <fstream>
#include <string>
#include <cmath>

void readSystemInfo() {
    // Чтение информации о процессоре
    std::ifstream cpuinfo("/proc/cpuinfo");
    std::string line;
    while (std::getline(cpuinfo, line)) {
        if (line.find("model name") != std::string::npos) {
            std::cout << "CPU: " << line.substr(line.find(":") + 2) << std::endl;
            break;
        }
    }
    
    // Чтение информации о памяти
    std::ifstream meminfo("/proc/meminfo");
    double tot_mem = 0;
    double av_mem = 0;
    while (std::getline(meminfo, line)) {
        if (line.find("MemTotal") != std::string::npos) {
            line.erase(line.find(" k"), 3);
            tot_mem = std::stoi(line.substr(line.find(":") + 8)) / 1048576;
            // std::cout << "Total Memory: " << line.substr(line.find(":") + 8) << std::endl;
        }
        if (line.find("MemAvailable") != std::string::npos){
            line.erase(line.find(" k"), 3);
            av_mem = std::stoi(line.substr(line.find(":") + 4)) / 1048576;
            // std::cout << "Available Memory: " << line.substr(line.find(":") + 4) << std::endl;
            std::cout << "Memory: " << tot_mem - av_mem << " GB / " << tot_mem << " GB (" << std::round((tot_mem - av_mem)*100/tot_mem) << "%)"<< std::endl;
            break;
        }
            
        
    }
    
    // Чтение версии ядра
    std::ifstream version("/proc/version");
    std::getline(version, line);
    std::cout << "Kernel: " << line.substr(0, line.find("(")) << std::endl;
}

int main() {
    readSystemInfo();
    return 0;
}