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
 https://forms.gle/pGkHRMfzwsNpeY3QA
 
 yang diisi oleh 10 orang mahasiswa, survei ini memilki jawaban respond yang berbeda-beda.
 Berdasarkan hasil survei, sebanyak 6 responden (60%) menyatakan sering mengalami perubahan jadwal perkuliahan secara mendadak, 3 responden (30%) menjawab kadang-kadang, dan 1 responden (10%) menjawab jarang.

Selain itu, sebanyak 7 responden (70%) mengaku pernah terlambat masuk kelas karena tidak mengetahui adanya perubahan jadwal perkuliahan. Kendala yang paling banyak dialami adalah informasi perubahan jadwal terlambat diterima dan jadwal kuliah bertabrakan dengan aktivitas lain, masing-masing dipilih oleh 4 responden (40%).

Hasil survei juga menunjukkan bahwa seluruh responden menilai aplikasi sederhana untuk mencatat jadwal kuliah, mendeteksi bentrok jadwal, dan menghitung beban SKS dapat membantu mahasiswa. Sebanyak 6 responden (60%) bahkan memilih seluruh fitur tersebut sebagai kebutuhan mereka.

Dari hasil tersebut, saya menyimpulkan bahwa mahasiswa membutuhkan pengelolaan jadwal yang lebih terstruktur agar dapat mengetahui jadwal perkuliahan, mengidentifikasi kemungkinan bentrok, dan memahami beban SKS setiap harinya.

Berdasarkan permasalahan tersebut, saya mengembangkan program Jadwal & Aktivitas Akademik (Detektor Bentrok & Skor Beban) berbasis bahasa C sebagai solusi sederhana untuk membantu mahasiswa mengelola jadwal dan menganalisis beban akademik.

Catatan: Survei ini merupakan survei awal dengan jumlah responden terbatas, sehingga hasilnya digunakan sebagai gambaran pengalaman responden dan bukan representasi seluruh mahasiswa.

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

  
