#include "include/mahasiswa.hpp"
#include <iostream>

namespace sim {
    mahasiswa::mahasiswa(std::string nim, std::string nama, int angkatan)
        : orang(nim, nama), angkatan(angkatan) {}

    void mahasiswa::display() const {
        std::cout << "[Mahasiswa] NIM: " << id << ", Nama: " << nama 
                  << ", Angkatan: " << angkatan << std::endl;
    }
}
