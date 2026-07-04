#ifndef MAHASISWA_HPP
#define MAHASISWA_HPP

#include "orang.hpp"
#include <string>

namespace sim {
    class mahasiswa : public orang {
    private:
        int angkatan;
    public:
        mahasiswa(std::string nim, std::string nama, int angkatan);
        void display() const override;
    };
}

#endif // MAHASISWA_HPP
