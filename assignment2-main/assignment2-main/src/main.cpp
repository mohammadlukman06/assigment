#include <iostream>
#include <string>
#include <vector>

#include "include/orang.hpp"
#include "include/dosen.hpp"
#include "include/mahasiswa.hpp"
#include "include/tendik.hpp"

using namespace std;
using namespace sim;

int main(int argc, char ** argv)
{
    vector<orang*> list_orang;

    list_orang.push_back(new dosen("12345", "Budi Santoso", "Informatika"));
    list_orang.push_back(new mahasiswa("2000001", "Andi Wijaya", 2020));
    list_orang.push_back(new tendik("T001", "Siti Aminah", "Keuangan"));

    cout << "--- SIM AKADEMIK ---" << endl;
    for (orang* o : list_orang) {
        o->display();
    }

    for (orang* o : list_orang) {
        delete o;
    }

    return 0;
}