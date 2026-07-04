#include "include/tendik.hpp"
#include <iostream>

namespace sim {
    tendik::tendik(std::string id, std::string nama, std::string divisi)
        : orang(id, nama), divisi(divisi) {}

    void tendik::display() const {
        std::cout << "[Tendik] ID: " << id << ", Nama: " << nama 
                  << ", Divisi: " << divisi << std::endl;
    }
}
