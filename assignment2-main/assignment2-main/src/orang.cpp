#include "include/orang.hpp"
#include <iostream>

namespace sim {
    orang::orang(std::string id, std::string nama) : id(id), nama(nama) {}
    
    orang::~orang() {}
    
    std::string orang::getId() const { return id; }
    
    std::string orang::getNama() const { return nama; }
    
    void orang::display() const {
        std::cout << "ID: " << id << ", Nama: " << nama << std::endl;
    }
}
