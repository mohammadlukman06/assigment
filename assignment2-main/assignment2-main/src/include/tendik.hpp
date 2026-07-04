#ifndef TENDIK_HPP
#define TENDIK_HPP

#include "orang.hpp"
#include <string>

namespace sim {
    class tendik : public orang {
    private:
        std::string divisi;
    public:
        tendik(std::string id, std::string nama, std::string divisi);
        void display() const override;
    };
}

#endif // TENDIK_HPP
