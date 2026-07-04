# Laporan Programming Assignment 1: Basic C++

## Deskripsi Program
Program ini berfungsi untuk menghitung umur seseorang dalam tahun, jumlah total bulan sejak kelahiran, serta menentukan hari lahir (Senin, Selasa, dll) dari tanggal yang diinputkan pengguna.

## Implementasi Fungsi
1. **Fungsi `yearsOld`**:
   - Menghitung selisih awal dengan mengurangkan `tm_year` saat ini dengan `tm_year` kelahiran.
   - Apabila bulan saat ini lebih kecil dari bulan lahir, atau bulan sama namun tanggal saat ini lebih kecil, maka selisih tahun dikurangi satu.
2. **Fungsi `monthsOld`**:
   - Mengubah selisih tahun ke bulan dengan mengalikan selisih tahun dengan 12, lalu ditambahkan dengan selisih bulan saat ini dan bulan lahir.
   - Apabila tanggal saat ini lebih kecil dari tanggal lahir, maka total bulan dikurangi satu.
3. **Fungsi `dayOfDate`**:
   - Memanfaatkan fungsi library standard `mktime` untuk menormalkan struktur `tm` dan secara otomatis mengisikan field `tm_wday` yang menandakan indeks hari dalam satu minggu (0 untuk Minggu, 1 untuk Senin, dsb).
   - Array of strings digunakan untuk menerjemahkan nilai integer `tm_wday` ke dalam nama hari berbahasa Indonesia.

## Contoh Eksekusi
```
Input: 28/10/2000
(Asumsi hari ini adalah 4 Juli 2026)
Output: 25 308 Sabtu
```