#ifndef DOSEN_HPP
#define DOSEN_HPP

#include "orang.hpp"
#include <string>

namespace sim {
    class dosen : public orang {
    private:
        std::string departemen;
    public:
        dosen(std::string nidn, std::string nama, std::string departemen);
        void display() const override;
    };
}

#endif // DOSEN_HPP
