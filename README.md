# JADWAL & AKTIVITAS AKADEMIK
## Detektor Bentrok Jadwal dan Skor Beban Akademik

### Identitas Mahasiswa
- **Nama:** Radena Faustine Azzuhrah Jusin
- **NIM:** 2600712
- **Kelas:** MKB 1B
- **Mata Kuliah:** Algoritma dan Pemrograman C

### 1. Deskripsi Proyek
Jadwal & Aktivitas Akademik adalah program sederhana berbasis terminal yang dibuat menggunakan bahasa pemrograman C.
Program ini dibuat untuk membantu mahasiswa mengatur jadwal perkuliahan, memeriksa kemungkinan jadwal yang bertabrakan, dan mengetahui jumlah beban SKS dalam satu hari.

Data jadwal dimasukkan langsung oleh pengguna dan disimpan sementara selama program dijalankan.

### 2. Fitur Program
Program memiliki beberapa fitur utama, yaitu:
1. Menambahkan jadwal mata kuliah.
2. Menampilkan daftar jadwal perkuliahan.
3. Mendeteksi jadwal mata kuliah yang bentrok.
4. Menghitung beban SKS setiap hari.
5. Mengurutkan jadwal berdasarkan hari dan waktu mulai.
6. Mencari mata kuliah berdasarkan kode.
7. Memeriksa masukan dan pilihan menu yang tidak sesuai.

### 3. Konsep Pemrograman yang Digunakan

| Konsep | Penerapan |
|---|---|
| Struct | Menyimpan data mata kuliah dan jadwal |
| Array | Menampung kumpulan data jadwal |
| Function | Membagi program menjadi beberapa fungsi |
| Percabangan | Mengatur pilihan menu dan kondisi program |
| Perulangan | Mengulang menu dan memproses data |
| Bubble Sort | Mengurutkan jadwal berdasarkan hari dan jam mulai |
| Linear Search | Mencari jadwal berdasarkan kode mata kuliah |

### 4. Lingkungan Pengembangan

- **Bahasa pemrograman:** C
- **Editor:** Sublime Text
- **Compiler:** GCC
- **Sistem operasi:** Windows
- **Media eksekusi:** Terminal / Command Prompt

### 5. Cara Kompilasi dan Menjalankan Program### Cara Menjalankan Program

1. Menjalankan program utama (`main.c`)**
Kompilasi menggunakan GCC:
```bash
gcc src/main.c -o jadwal.exe
```

2. Jalankan program melalui Command Prompt:
```bash
jadwal.exe
```

3. Menjalankan program demonstrasi (`main_demo.c`)**
Kompilasi menggunakan GCC:
```bash
gcc src/main_demo.c -o demo.exe
```

Jalankan program melalui Command Prompt:
```bash
demo.exe
```

### 6. Dokumentasi Proyek

Dokumen pendukung pengerjaan proyek tersedia pada folder `docs`:

- [Usulan Masalah](docs/usulan-masalah.md)
- [Rancangan Sistem](docs/rancangan.md)
- [Laporan Akhir](docs/laporan.md)
- [Dokumentasi Pengujian](docs/pengujian.md)
- [Catatan Proses Pengerjaan](docs/catatan-proses.md)
- [Penggunaan AI](docs/penggunaan-ai.md)

### 7. Video Presentasi
Video presentasi tugas akhir dapat dilihat melalui tautan berikut:

(https://www.instagram.com/reel/Dgu4R5xJnTS/?gwpx=cHp4dGF2aGtjOXJs)

**Catatan penggunaan aplikasi:**
Dalam proses pengembangan, saya menggunakan Sublime Text sebagai salah satu editor kode. Namun, pada saat demonstrasi dan perekaman video presentasi, saya menggunakan Visual Studio Code (VS Code) untuk menjalankan program karena mengalami kendala pada fitur Build/Run di Sublime Text.

Penggunaan VS Code hanya sebagai alternatif untuk menjalankan dan mendemonstrasikan program. Program tetap dibuat menggunakan bahasa pemrograman C sesuai dengan rancangan proyek.

### 8. Keterbatasan Program

1. Program hanya dapat dijalankan melalui terminal.
2. Data jadwal belum disimpan secara permanen.
3. Program belum menggunakan database.
4. Program belum memiliki tampilan grafis (GUI).
5. Pengelolaan data difokuskan pada jadwal perkuliahan dan beban SKS.

### 9. Sumber Pembelajaran

Materi perkuliahan Algoritma dan Pemrograman C, dokumentasi bahasa pemrograman C, serta bantuan AI yang penggunaannya dijelaskan pada dokumen `docs/penggunaan-ai.md`.
