#include <iostream>
#include <string>
#include <vector>
#include <math.h>

#include "include/point2d.hpp"
#include "include/triangles.hpp"

using namespace std;

int main(int argc, char ** argv)
{
    vector<Triangle> triangles;
    int N;

    /*--------------------------
    Buat loop untuk membuat menginputkan data triangle (3 buah X Y Z data) ke dalam
    variable triangles
    --------------------------*/
    cout << "Masukkan jumlah segitiga: ";
    if (cin >> N) {
        for (int i = 0; i < N; ++i) {
            float x1, y1, z1, x2, y2, z2, x3, y3, z3;
            cout << "Input segitiga ke-" << (i+1) << " (x1 y1 z1 x2 y2 z2 x3 y3 z3): ";
            cin >> x1 >> y1 >> z1 >> x2 >> y2 >> z2 >> x3 >> y3 >> z3;
            
            Point2D p1(x1, y1, z1);
            Point2D p2(x2, y2, z2);
            Point2D p3(x3, y3, z3);
            
            triangles.push_back(Triangle(p1, p2, p3));
        }
    }


    /*------------------------*/


    /*--------------------------
    Implementasikan kode untuk melakukan pengecekan apakah data pada variable triangles
    adalah "sama kaki", "sama sisi", "siku-siku", atau "sembarang"
    --------------------------*/
    cout << "\n--- Hasil Analisis Segitiga ---" << endl;
    for (size_t i = 0; i < triangles.size(); ++i) {
        cout << "Segitiga ke-" << (i+1) << ": ";
        triangles[i].TriangleType();
    }

    /*------------------------*/

    return 0;
}