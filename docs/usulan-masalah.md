# USULAN MASALAH
## JADWAL DAN AKTIVITAS BENTROK
### DEKTEKTOR BENTROK DAN SKOR BEBAN

### 1.LATAR BELAKANG
mahasiswa seringkali mengalami waktu yang bertabrakan,sehingga membuat mereka seringkali 
merasa kesulitan dalam mengelola jadwal akademik,terutama ketika terdapat beberapa mata kuliah diwaktu yang bersamaan.

salah satu permasalahan yang dapat terjadi adalah jadwal perkuliahan yang 
bertabrakan serta sulitnya mengetahui beban akademik harian

### 2.KONTEKS DAN CALON PENGGUNA
 program ini ditunjukan untuk mahasiswa yang membutuhkan bantuan dalam mengelola
 jadwal perkuliahan.
 
 ### 3.MASALAH DAN KONDISI SAAT INI
  pengelolaan jadwal secara manual dapat menyulitkan mahasisw dalam memeriksa kesesuaian waktu perkuliahan,
  mencari mata kuliah dan mengetahui beban akademik setiap hari

 ### 4.BUKTI EMPATHIZE
 untuk megetahui permasalahan yang terjadi pada mahasiswa, saya membuat survei sederhana melalui google form.
[ https://forms.gle/pGkHRMfzwsNpeY3QA
](https://docs.google.com/spreadsheets/d/1GBTea_lAQxRy85-iCu9DMiq13duLw2w_YPsMFQnUSG4/edit?usp=sharing) 
Total responden: 13 mahasiswa.

7 dari 13 responden (53,8%) sering atau sangat sering mengalami perubahan jadwal mendadak.
7 dari 13 responden (53,8%) pernah terlambat karena tidak mengetahui perubahan jadwal.
Sumber informasi perubahan jadwal: grup WhatsApp 8 responden, ketua kelas/PJ 4 responden, dan jawaban lain 1 responden.
Kendala utama: informasi perubahan terlambat diterima 6 responden, jadwal bertabrakan dengan aktivitas lain 5 responden, tidak mengetahui jadwal terbaru 1 responden, dan informasi tersebar di banyak grup/media 1 responden.
6 dari 13 responden (46,2%) mengalami bentrok jadwal secara sering atau kadang-kadang.
Penilaian terhadap aplikasi: 5 sangat membantu, 5 membantu, dan 3 cukup membantu. Seluruh responden menilai aplikasi setidaknya cukup membantu.
Fitur yang dibutuhkan: 8 responden menginginkan seluruh fitur, 3 responden memilih deteksi bentrok, dan 2 responden memilih pengelolaan jadwal.

 ### 5.SOLUSI YANG DITAWARKAN
 memabngun program berbasis terminal yang menggunakan bahasa c yang memiliki kemampuan:
   -menambahkan jadwal akademik.
   -menampilkan seluruh jadwal.
   -mendeteksi jadwal yang bertabrakan.
   -menghitung skor beban akademik harian.
   -mengurutkan jadwal.
   -mencari mata kuliah berdasarkan kode.

  ### 6.MANFAAT
  membantu mahasiswa mengetahui jadwal yang bertabrakan, memantau beban akademik harian,
  dan menentukan informasi mata kuliah dengan mudah.

  ### 7.BATASAN
  -program berjalan melalui terminal.
  -menggunakan bahasa pemrograman c.
  -data disimpan melalui array of struct.
  -kapasitas minimal 20 jadwal.
  -tidak menggunakan database.
  -tidak menggunakan GUI atau koneksi internet.

  ### 8.RENCANA PENGELOLAAN DATA
  - Struktur data: struct jadwal
  - penyimpanan: array of struct.
  - sorting: bbble sor berdasarkan hari dan jam mulai
  - searching: linear search berdasarkan kode mata kuliah
  - pengolahan: deteksi bentrok jadwal dan perhitungan nilai sks

  
