# Laporan Programming Assignment 3: Simple STL

## Deskripsi Program
Program ini merupakan aplikasi sederhana dalam C++ yang dirancang untuk menerima masukkan sejumlah segitiga beserta titik-titik koordinatnya (dalam struktur `Point2D` dengan atribut x, y, dan z). Setelah menerima masukkan, program akan menghitung dan membedakan jenis segitiga tersebut: sama sisi, sama kaki, siku-siku, atau sembarang.

## Implementasi Logika 
1. **Perhitungan Jarak (Point2D)**:
   - Saya menambahkan fungsi baru `distanceTo` di `Point2D` yang menggunakan Teorema Pythagoras 3D: $\sqrt{\Delta x^2 + \Delta y^2 + \Delta z^2}$.
   - Terdapat juga sedikit perbaikan pada _setter_ `SetY` dan `SetZ` yang aslinya tertulis salah pada _template_ tugas.
2. **Penentuan Tipe Segitiga (Triangle)**:
   - Pada metode `TriangleType()`, pertama kali dihitung jarak (panjang sisi) antara ketiga titik (sisi $a$, $b$, dan $c$).
   - Dilakukan perbandingan panjang antar-sisi menggunakan nilai epsilon ($1e-4$) karena panjang sisi bertipe *floating point*.
   - **Sama Sisi**: Ketiga sisi memiliki panjang yang sama ($a = b$ dan $b = c$).
   - **Sama Kaki**: Hanya dua dari tiga sisi yang memiliki panjang yang sama ($a=b$ atau $b=c$ atau $c=a$).
   - **Siku-Siku**: Kuadrat dua sisi terpendek sama dengan kuadrat sisi terpanjang (hukum Pythagoras). Panjang sisi sebelumnya diurutkan (*sorted*) terlebih dahulu.
   - **Sembarang**: Jika tidak memenuhi kondisi di atas.

## Contoh Eksekusi
```
Masukkan jumlah segitiga: 2
Input segitiga ke-1 (x1 y1 z1 x2 y2 z2 x3 y3 z3): 0 0 0 3 0 0 0 4 0
Input segitiga ke-2 (x1 y1 z1 x2 y2 z2 x3 y3 z3): 0 0 0 2 0 0 1 1.73205 0

--- Hasil Analisis Segitiga ---
Segitiga ke-1: siku-siku
Segitiga ke-2: sama sisi
```