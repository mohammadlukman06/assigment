# Laporan Programming Assignment 2: Object Oriented Programming

## Deskripsi Program
Program ini merupakan simulasi sederhana Sistem Informasi Akademik (SIM Akademik) dengan menggunakan konsep Object-Oriented Programming (OOP) dalam bahasa C++.

## Desain Class
1. **Class `orang` (Base Class)**:
   - Menyimpan atribut dasar seperti `id` dan `nama`.
   - Memiliki virtual function `display()` yang mendemonstrasikan polymorphism (dapat dioverride oleh derived class).
2. **Class `dosen` (Derived Class dari `orang`)**:
   - Menambahkan atribut spesifik yaitu `departemen`.
   - Mengoverride `display()` untuk menampilkan status sebagai `[Dosen]`.
3. **Class `mahasiswa` (Derived Class dari `orang`)**:
   - Menambahkan atribut spesifik yaitu `angkatan`.
   - Mengoverride `display()` untuk menampilkan status sebagai `[Mahasiswa]`.
4. **Class `tendik` (Derived Class dari `orang`)**:
   - Menambahkan atribut spesifik yaitu `divisi`.
   - Mengoverride `display()` untuk menampilkan status sebagai `[Tendik]`.
   
Seluruh class ini dikapsulasi dalam namespace kustom yaitu `sim`.

## Contoh Eksekusi
```
--- SIM AKADEMIK ---
[Dosen] NIDN: 12345, Nama: Budi Santoso, Departemen: Informatika
[Mahasiswa] NIM: 2000001, Nama: Andi Wijaya, Angkatan: 2020
[Tendik] ID: T001, Nama: Siti Aminah, Divisi: Keuangan
```
