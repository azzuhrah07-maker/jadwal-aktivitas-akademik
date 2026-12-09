RANCANGAN SISTEM 
Jadwal & Aktivitas Akademik
Detektor Bentrok & Skor Beban

1. TUJUAN PERANCANGAN
program ini dirancang untuk membantu mahasiswa mengelola jadwal perkuliahan, mendeteksi
jadwal yang bertabrakan, serta menghitung skor beban akademik berdasarkan total SKS dalam satu hari.
program dibuat meggunakan bahasa pemograman C dan dijalankan melalui terminal tanpa menggunkan GUI,database,maupun koneksi internet.

2. RANCANGAN STRUKTUR DATA
program menggunakan struct untuk menyimpan informasi setiap mata kuliah.

atribut yang digunakan:

Atribut          tipe data            keterangan
kode              char{20}            kode mata kuliah
nama              char{50}            nama mata kuliah
hari              int                 hari perkuliahan (1-7)
JamMulai          int                 waktu mulai dalam menit
jamSelesai        int                 waktu mulai dalam menit
SKS               int                 jumlah SKS

##contoh struktur:

struct Jadwal] {
    char kode[10];
    char nama{50};
    int hari;
    int JamMulai;
    int jamSelesai;
    int SKS;
};

keterangan hari:
1 = senin, 2 = selasa, 3 = Rabu, 4 = kamis, 5 = jumat, 6 = sabtu, 7 = minggu.

(waktu tersebut disimpan dalam bentuk menit sejak pukul 00.00.).
##contohnya,
pukul 08.00 disimpan sebagai 480 dan pukul 10.00 sebagai 600.

3. RANCANGAN PENYIMPANAN DATA
Penyimpanan data menggunakan array of struct dengan kapasitas maksimal 20 jadwal.

struct Jadwal Data[50];
int JumlahData = 0;

variabel JumlahData digunakan untuk menghitung jumlah jadwal yang telah di masukan.

data disimpan sementara selama program berjalan dan akan hilang ketika program nya ditutup

4. RANCANGAN FUNGSI PROGRAM
   program menggunakan minimal 4 fungsi buatan sendiri di luar fungsi main().
   rancangan ini menggunakan 7 fungsi utama.

   No.   Nama fungsi        tanggung jawab
   1     tampilkanMenu()    menampilkan menu utama
   2     tambahanJadwal()   memasukan data jadwal
   3     tampilkanJadwal()  menampilkan seluruh jadwal
   4     deteksiBentrok()   memeriksa jadwal yag bertabrakan
   5     hitungSkorBeban()  menghitung total SKS perhari
   6     urutkanJadwal()    mengurutkan jadwal menggunakan bubble sort
   7     cariJadwal()       mencari mata kuliah menggunakan linear search


fungsi main() digunakan i untuk menjalankan program, menampilkan menu berulang, menerima 
pilihan pengguna, dan memanggil fungsi yang sesuai.

5.RANCANGAN MENU PROGRAM
menu utama yang akan ditampilkan:
1. tambah jadwal akademik
2. tampilkan semua jadwal
3. deteksi jadwal bentrok
4. analisis skor beban akademik
5. urutkan jadwal (sorting)
6. cari mata kuliah (searching)
7. keluar program

menu akan terus ditampilkan sampai pengguna memilih angka 0.

6.RANCANGAN ALGORTIMA

A. Algoritma Tambah Jadwal
1. memeriksa apakah kapasitas array masih tersedia
2. meminta pengguna memasukan kode mata kuliah
3. meminta nama mata kuliah
4. meminta hari perkuliahan
5. meminta jam mulai dan jam selesai
6. meminta jumlah SKS
7. memvalidasi seluruh input
8. menyimpan data ke dalam array of struct
9. menambah jumlah data

B.Algoritma Deteksi Bentrok
Deteksi bentrok dilakukan dengan membandingkan setiap jadwal dengan jadwal lainnya.

syarat terjadinya bentrok:
- kedua mata kuliah memiliki hari yang sama
- dua jadwal mata kuliah dinyatakan bertabrakan dengan waktu yang tumpah tindih pada hari
  yang sama

Rumus:
A.jamMulai < B.JamSelesai
dan
B.jamMulai < A.JamSelesai
dan
A.hari == B.hari

jika seluruh kondisi terpenuhi, maka kedua jadwal dinyatakan bertabrakan.

setiap pasangan jadwal hanya diperiksa satu kali agar tidak menghasilkan laporan bentrok yang berulang.

C.ALGORITMA PERHITUNGAN SKOR BEBAN

Skor beban dihitung berdasarkan jumlah SKS seluruh mata kuliah pada hari yang sama.

RUMUS:
skor beban harian =
Total sks seluruh mata kuliah pada hari tersebut

contoh:
mata kuliah                          sks
algoritma dan pemograman              3
matematika                            2
bahasa inggris                        2
total                                 7

hasil skor beban hari tersebut adalah 7 SKS

D. Algoritma Sorting (Bubble Sort)
Sorting menggunakan metode Bubble Sort untuk mengurutkan jadwal berdasarkan:
Hari perkuliahan dari Senin sampai Minggu,Jam mulai perkuliahan dari waktu paling awal.

Langkah algoritma:
1. Membandingkan dua data jadwal yang bersebelahan.
2. Membandingkan hari kedua jadwal.
3. Jika hari tidak sesuai urutan, posisi kedua data ditukar.
4. Jika hari sama, bandingkan jam mulai.
5. Jika jam mulai tidak sesuai urutan, posisi data ditukar.
6. Proses diulang sampai seluruh jadwal terurut.

E. Algoritma Searching (Linear Search)
Searching menggunakan metode Linear Search berdasarkan kode mata kuliah.

Langkah algoritma:
1. menerima kode mata kuliah yang ingin dicari.
2. Memeriksa data mulai dari indeks pertama.
3. Membandingkan kode yang dicari dengan kode pada setiap data.
4. Jika ditemukan, tampilkan informasi mata kuliah.
5. Jika seluruh data telah diperiksa dan tidak ditemukan, tampilkan pesan bahwa data tidak tersedia.

## 7. Pseudocode Program

```text
MULAI
Inisialisasi data jadwal

ULANGI
    Tampilkan menu
    Input pilihan

    Jika pilihan = 1, tambah jadwal
    Jika pilihan = 2, tampilkan jadwal
    Jika pilihan = 3, deteksi bentrok
    Jika pilihan = 4, hitung skor beban
    Jika pilihan = 5, urutkan jadwal
    Jika pilihan = 6, cari mata kuliah
    Jika pilihan tidak valid, tampilkan pesan kesalahan

SAMPAI pilihan = 0
jika pilihan  = 0, keluar dari program

SELESAI
```

## 8. Alur Program
Program dimulai dengan menampilkan menu utama. 
Pengguna memilih fitur yang tersedia, kemudian program menjalankan proses sesuai pilihan. 
Setelah selesai, pengguna kembali ke menu utama hingga memilih keluar.

## 9. Validasi Program
Program akan melakukan validasi terhadap:
- Pilihan menu yang tidak sesuai.
- Data kosong dan kapasitas maksimal 20 jadwal.
- Hari perkuliahan (1–7).
- Jam mulai dan jam selesai.
- Jumlah SKS yang tidak sesuai.

## 10. Rencana Pengujian
Pengujian dilakukan terhadap minimal 6 kondisi berikut:
1. Menambahkan jadwal dengan data valid.
2. Menampilkan data ketika belum ada jadwal.
3. Mendeteksi jadwal yang bertabrakan.
4. Menghitung total SKS harian.
5. Mengurutkan jadwal menggunakan Bubble Sort.
6. Mencari mata kuliah menggunakan Linear Search.

Pengujian tambahan dilakukan untuk memastikan validasi input berjalan dengan benar.

## 11. Kesimpulan
Program ini dirancang untuk membantu mahasiswa mengelola jadwal akademik melalui fitur deteksi bentrok, 
perhitungan beban SKS, pengurutan, dan pencarian mata kuliah menggunakan bahasa C.
