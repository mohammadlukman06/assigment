#ifndef ORANG_HPP
#define ORANG_HPP

#include <string>

namespace sim {
    class orang {
    protected:
        std::string id;
        std::string nama;
    public:
        orang(std::string id, std::string nama);
        virtual ~orang();
        std::string getId() const;
        std::string getNama() const;
        virtual void display() const;
    };
}

#endif // ORANG_HPP
