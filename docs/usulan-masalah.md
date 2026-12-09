# Usulan Masalah

## Judul
**Jadwal & Aktivitas Akademik (Detektor Bentrok & Skor Beban)**

## Masalah dan Pengguna

Mahasiswa perlu mengelola jadwal perkuliahan yang dapat berubah sewaktu-waktu. Informasi perubahan jadwal dapat diterima melalui beberapa sumber, seperti grup WhatsApp atau ketua kelas/PJ. Kondisi ini dapat membuat mahasiswa terlambat mengetahui perubahan, kesulitan memastikan jadwal terbaru, atau mengalami bentrok dengan kegiatan akademik lainnya.

Calon pengguna program ini adalah mahasiswa yang perlu mencatat dan memeriksa jadwal perkuliahan serta melihat ringkasan beban SKS setiap hari.

## Bukti Empathize
Untuk memahami kebutuhan calon pengguna, dilakukan survei terhadap 13 mahasiswa. Hasil survei menunjukkan:
link hasil survei: https://docs.google.com/spreadsheets/d/1GBTea_lAQxRy85-iCu9DMiq13duLw2w_YPsMFQnUSG4/edit?usp=sharing

- 7 dari 13 responden (53,8%) menyatakan sering atau sangat sering mengalami perubahan jadwal perkuliahan secara mendadak.
- 7 dari 13 responden (53,8%) pernah terlambat masuk kelas karena tidak mengetahui adanya perubahan jadwal.
- 6 dari 13 responden (46,2%) menyatakan pernah mengalami bentrok jadwal dengan kegiatan akademik secara sering atau kadang-kadang.
- Sumber informasi perubahan jadwal yang paling banyak disebut adalah grup WhatsApp (8 responden), disusul ketua kelas/PJ (4 responden).
- Kendala yang paling banyak dipilih adalah informasi perubahan jadwal terlambat diterima (6 responden), diikuti jadwal bertabrakan dengan aktivitas lain (5 responden).
- Seluruh responden (13 dari 13) menilai aplikasi sederhana untuk mencatat jadwal, mendeteksi bentrok, dan menghitung beban SKS setidaknya cukup membantu.

Hasil survei tersebut menjadi dasar awal untuk memahami permasalahan mahasiswa dan menentukan kebutuhan fitur pada program yang dikembangkan.

## Solusi yang Diusulkan
Dibuat program berbasis terminal menggunakan bahasa C untuk membantu mahasiswa:
1. Menambahkan dan menyimpan data jadwal mata kuliah.
2. Menampilkan daftar jadwal yang telah dimasukkan.
3. Memeriksa kemungkinan bentrok waktu ketika jadwal baru ditambahkan.
4. Menghitung total SKS dan mengelompokkan beban akademik setiap hari.
5. Mengurutkan jadwal berdasarkan hari dan waktu mulai.
6. Mencari jadwal berdasarkan kode mata kuliah.

## Batasan
Program berjalan secara lokal melalui terminal. Program tidak mengambil informasi perubahan jadwal secara otomatis dari kampus, tidak terhubung ke internet atau basis data, dan data yang dimasukkan tidak disimpan permanen setelah program ditutup. Pemeriksaan bentrok dilakukan terhadap jadwal yang sudah ada ketika pengguna menambahkan jadwal baru.

## Rencana Data dan Algoritma
Data disimpan dalam array berisi struct `Jadwal` dengan atribut kode mata kuliah, nama mata kuliah, hari, waktu mulai, waktu selesai, dan jumlah SKS. Kapasitas penyimpanan adalah 50 jadwal.

Algoritma yang digunakan:
- **Sorting:** Bubble Sort untuk mengurutkan jadwal berdasarkan hari, kemudian waktu mulai.
- **Searching:** Linear Search untuk mencari jadwal berdasarkan kode mata kuliah.
- **Pemeriksaan bentrok:** Membandingkan hari dan rentang waktu jadwal baru dengan jadwal yang sudah tersimpan.
