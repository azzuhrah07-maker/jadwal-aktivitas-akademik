# USULAN MASALAH
## JADWAL DAN AKTIVITAS BENTROK
### DEKTEKTOR BENTROK DAN SKOR BEBAN

###1.LATAR BELAKANG
mahasiswa seringkali mengalami waktu yang bertabrakan,sehingga membuat mereka seringkali 
merasa kesulitan dalam mengelola jadwal akademik,terutama ketika terdapat beberapa mata kuliah diwaktu yang bersamaan.

salah satu permasalahan yang dapat terjadi adalah jadwal perkuliahan yang 
bertabrakan serta sulitnya mengetahui beban akademik harian

###2.KONTEKS DAN CALON PENGGUNA
 program ini ditunjukan untuk mahasiswa yang membutuhkan bantuan dalam mengelola
 jadwal perkuliahan.
 
 ###3.MASALAH DAN KONDISI SAAT INI
  pengelolaan jadwal secara manual dapat menyulitkan mahasisw dalam memeriksa kesesuaian waktu perkuliahan,
  mencari mata kuliah dan mengetahui beban akademik setiap hari

 ###4.BUKTI EMPATHIZE

 ###5.SOLUSI YANG DITAWARKAN
 memabngun program berbasis terminal yang menggunakan bahasa c yang memiliki kemampuan:
   -menambahkan jadwal akademik.
   -menampilkan seluruh jadwal.
   -mendeteksi jadwal yang bertabrakan.
   -menghitung skor beban akademik harian.
   -mengurutkan jadwal.
   -mencari mata kuliah berdasarkan kode.

  ###6.MANFAAT
  membantu mahasiswa mengetahui jadwal yang bertabrakan, memantau beban akademik harian,
  dan menentukan informasi mata kuliah dengan mudah.

  ###7.BATASAN
  -program berjalan melalui terminal.
  -menggunakan bahasa pemrograman c.
  -data disimpan melalui array of struct.
  -kapasitas minimal 20 jadwal.
  -tidak menggunakan database.
  -tidak menggunakan GUI atau koneksi internet.

  ###8.RENCANA PENGELOLAAN DATA
  - Struktur data: struct jadwal
  - penyimpanan: array of struct.
  - sorting: bbble sor berdasarkan hari dan jam mulai
  - searching: linear search berdasarkan kode mata kuliah
  - pengolahan: deteksi bentrok jadwal dan perhitungan nilai sks

  
