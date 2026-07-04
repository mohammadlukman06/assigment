#include "include/dosen.hpp"
#include <iostream>

namespace sim {
    dosen::dosen(std::string nidn, std::string nama, std::string departemen)
        : orang(nidn, nama), departemen(departemen) {}

    void dosen::display() const {
        std::cout << "[Dosen] NIDN: " << id << ", Nama: " << nama 
                  << ", Departemen: " << departemen << std::endl;
    }
}
