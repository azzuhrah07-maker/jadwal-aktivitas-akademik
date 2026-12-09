# LAPORAN AKHIR PROYEK
## Jadwal & Aktivitas Akademik
### Detektor Bentrok dan Skor Beban

### 1. Analisis Masalah
Mahasiswa perlu mengelola beberapa jadwal perkuliahan dalam satu minggu. Ketika terdapat beberapa mata kuliah pada hari yang sama,
mahasiswa dapat mengalami kesulitan mengetahui apakah waktu perkuliahan saling bertabrakan dan seberapa besar beban SKS setiap harinya.
Pengecekan jadwal secara manual membutuhkan ketelitian, terutama ketika jumlah mata kuliah bertambah. Kesalahan dalam membaca waktu dapat menyebabkan mahasiswa
tidak menyadari adanya jadwal yang bentrok.

**Calon pengguna:** Mahasiswa yang perlu mengatur dan memeriksa jadwal perkuliahan.

**Bukti empathize:**  
Dokumentasi Survei
Survei dilakukan menggunakan Google sheets dengan judul "Survei Perubahan Jadwal Perkuliahan dan Aktivitas Akademik Mahasiswa".
- Tautan survei: [https://forms.gle/pGkHRMfzwsNpeY3QA](https://docs.google.com/spreadsheets/d/1GBTea_lAQxRy85-iCu9DMiq13duLw2w_YPsMFQnUSG4/edit?usp=sharing)
- Jumlah responden: 13 mahasiswa
- Tanggal pengumpulan: 9 Desember 2026

### 2. Solusi dan Batasan Program
Program Jadwal & Aktivitas Akademik dibuat menggunakan bahasa C dan dijalankan melalui terminal. Program membantu pengguna untuk:

- Menambahkan dan menampilkan jadwal mata kuliah.
- Memberikan peringatan apabila terdapat jadwal yang bertabrakan.
- Menghitung total SKS berdasarkan hari.
- Mengelompokkan beban akademik menjadi ringan, sedang, atau tinggi.
- Mengurutkan jadwal berdasarkan hari dan jam mulai.
- Mencari mata kuliah berdasarkan kode.

**Batasan program:**
- Program berjalan melalui terminal tanpa GUI.
- Data disimpan sementara di dalam array selama program berjalan.
- Kapasitas data mengikuti batas maksimum yang ditentukan dalam program.
- Program tidak menggunakan database maupun koneksi internet.
- Program belum menyediakan penyimpanan permanen setelah program ditutup.

### 3. Rancangan Data dan Pembagian Fungsi
Program menggunakan `struct Jadwal` untuk menyimpan informasi setiap mata kuliah, meliputi kode, nama mata kuliah, hari,
waktu mulai, waktu selesai, dan jumlah SKS.
Sekumpulan data jadwal disimpan menggunakan array of struct.

Pembagian fungsi utama program meliputi:
| Fungsi | Kegunaan |
|---|---|
| `tambahJadwal()` | Menambahkan jadwal baru dan memeriksa bentrok |
| `lihatJadwal()` | Menampilkan seluruh jadwal |
| `analisisBebanAkademik()` | Menghitung total SKS dan kategori beban harian |
| `urutkanJadwal()` | Mengurutkan jadwal |
| `cariJadwal()` | Mencari mata kuliah berdasarkan kode |
| `bacaInt()` | Membantu membaca dan memvalidasi input angka |

Program menggunakan menu berulang agar pengguna dapat menjalankan beberapa fitur sampai memilih keluar.

### 4. Algoritma yang Digunakan
**a. Deteksi jadwal bentrok**
Program membandingkan jadwal pada hari yang sama. Dua jadwal dinyatakan bentrok apabila waktu perkuliahan keduanya saling tumpang tindih.

**b. Analisis beban akademik**
Program menjumlahkan SKS berdasarkan hari perkuliahan. Hasilnya dikelompokkan menjadi:
- 0 SKS: Tidak ada jadwal.
- Maksimal 3 SKS: Beban ringan.
- 4–6 SKS: Beban sedang.
- Lebih dari 6 SKS: Beban tinggi.

**c. Sorting – Bubble Sort**
Bubble Sort digunakan untuk mengurutkan jadwal berdasarkan hari, kemudian berdasarkan jam mulai. Algoritma membandingkan dua data yang berdekatan dan menukarnya 
apabila urutannya belum sesuai.

**d. Searching – Linear Search**
Linear Search digunakan untuk mencari mata kuliah berdasarkan kode. Program memeriksa data satu per satu sampai kode ditemukan atau seluruh data selesai diperiksa.

### 5. Hasil Implementasi dan Pengujian

Program telah dijalankan melalui terminal menggunakan compiler GCC 16.2.0 pada Windows.
Berdasarkan pengujian yang dilakukan, hasilnya antara lain:
- Program dapat menambahkan dan menampilkan jadwal.
- Program memberikan peringatan ketika jadwal bertabrakan.
- Program dapat menghitung total SKS harian dan menampilkan kategori beban.
- Jadwal berhasil diurutkan berdasarkan hari dan jam mulai.
- Pencarian berhasil menampilkan data ketika kode ditemukan.
- Program menampilkan pesan ketika kode tidak ditemukan.
- Input pilihan menu di luar rentang ditolak oleh program.
- Program dapat menampilkan pesan ketika daftar jadwal masih kosong.

Dokumentasi skenario dan hasil pengujian tersedia pada file `pengujian.md`.

### 6. Kesimpulan dan Keterbatasan

Program Jadwal & Aktivitas Akademik berhasil mengimplementasikan konsep dasar pemrograman C, fungsi, array of struct, percabangan, perulangan, sorting, dan searching untuk membantu
pengelolaan jadwal perkuliahan.

Program masih memiliki keterbatasan, terutama karena data belum disimpan secara permanen dan pengelolaan jadwal masih dilakukan melalui terminal. Pengembangan berikutnya dapat menambahkan 
penyimpanan data ke file dan fitur pengubahan maupun penghapusan jadwal.
