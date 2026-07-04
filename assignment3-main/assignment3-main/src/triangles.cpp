/* 
Anda diminta untuk mengimplementasikan class dengan nama Triangle 
yang didalamnya memuat 3 data dalam class Point2D yang telah diimplementasikan

Tujuan dari program adalah menentukan apakah suatua Triangle adalah 
sama kaki, sama sisi, siku-siku, dan sembarang

Input:
    vector dari suatu Triangle (dengan banyak sebesar 3*N) --> N = total Triangle

Output
    print setiap line dengan "sama kaki", "sama sisi", "siku-siku", atau "sembarang"


Silahkan gunakan teori dan implementasi yang telah diajarkan dikelas
*/

#include <iostream>
#include <cmath>
#include <algorithm>
#include "include/point2d.hpp"
#include "include/triangles.hpp"

using namespace std;

Triangle::Triangle() {}

Triangle::Triangle(Point2D t1, Point2D t2, Point2D t3) : _t1(t1), _t2(t2), _t3(t3) {}

void Triangle::SetT1(Point2D t1) { _t1 = t1; }
void Triangle::SetT2(Point2D t2) { _t2 = t2; }
void Triangle::SetT3(Point2D t3) { _t3 = t3; }

void Triangle::TriangleType() {
    float a = _t1.distanceTo(_t2);
    float b = _t2.distanceTo(_t3);
    float c = _t3.distanceTo(_t1);

    // Using small epsilon for float comparison
    float eps = 1e-4;

    bool is_ab = abs(a - b) < eps;
    bool is_bc = abs(b - c) < eps;
    bool is_ca = abs(c - a) < eps;

    if (is_ab && is_bc) {
        cout << "sama sisi" << endl;
        return;
    }

    if (is_ab || is_bc || is_ca) {
        cout << "sama kaki" << endl;
        return;
    }

    float sides[3] = {a, b, c};
    sort(sides, sides + 3);

    // Pythagorean check: a^2 + b^2 == c^2
    if (abs((sides[0]*sides[0] + sides[1]*sides[1]) - (sides[2]*sides[2])) < eps) {
        cout << "siku-siku" << endl;
        return;
    }

    cout << "sembarang" << endl;
}