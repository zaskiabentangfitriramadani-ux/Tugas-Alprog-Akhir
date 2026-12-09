## Quality Control Data Analysis System
Program analisis hasil inspeksi kualitas wiring harness yang dirancang untuk membantu proses pengolahan data pemeriksaan barang / produk. Program ini digunakan untuk mengidentifikasi  dan mengklasifikasikan jenis kecacatan atau barang Not Good (NG), menghitung presentase barang NG dari total barang yang telah diperiksa, serta menentukan prioritas evaluasi berdasarkan frekuensi NG yang ditemukan.
# Identitas
- Nama        = Zaskia Bentang Fitri Ramadani 
- Kelas       = 1A Mekatronika dan Kecerdasan Buatan
- Mata Kuliah = Algoritma dan Pemrograman
# 1. Latar Belakang
Dalam proses pemeriksaan kualitas barang wiring harness, ditemukan kemungkinan barang yang tidak sesuai standar kualitas atau Not Good (NG). Setiap produk NG memiliki jenis kecacatan yang berbeda, sehingga diperlukan proses pencatatan dan pengelompokan agar hasil pemeriksaan dapat dianalisis dengan lebih mudah.
Apabila data pemeriksaan hanya dicatat tanpa pengolahan lebih lanjut, proses identifikasi jenis kecacatan, perhitungan jumlah NG, dan penentuan prioritas evaluasi dapat menjadi kurang efisien.
Oleh karena itu, dibuat program Quality Control Data Analysis System untuk membantu mengelola dan menganalisis data hasil pemeriksaan produk.
# 2. Tujuan Produk
Membantu pendataan hasil pemeriksaan barang, mengelompokan barang NG berdasarkan jenis kecacatannya, menghitung jumlah dan presentasse dari barang NG, menampilkan jenis kecacatan berdasarkan frekuensi kejadian, menentukan prioritas evaluasi berdasarkan jenis NG yang paling banyak terjadi, dan memudahkan untuk pencarian riwayat pemeriksaan berdasarkan nomor pengecekan.
# 3. Calon Pengguna
Program ini ditujukan untuk membantu proses pengolahan data pemeriksaan kualitas barang di suatu industri wiring harness, seperti: Quality Control (QC), Quality Assurance (QA), Visual Inspector, dan pihak lain yang membutuhkan data pengecekan.
# 4. Fitur Program
1. Input Pemeriksaan = Memasukkan data hasil pemeriksaan dengan status OK atau NG
2. Tampilkan Data = Menampilkan seluruh data pemeriksaan yang telah dimasukkan
3. Klasifikasi NG = Mengelompokkan barang NG berdasarkan jenis kecacatannya
4. Identifikasi NG = Menampilkan informasi jenis kecacatan dan keterangan kecacatannya
5. Perhitungan NG = Menghitung presentase barang NG dari seluruh produk yang diperiksa
6. Sorting NG = Mengurutkan jenis kecacatan berdasarkan frekuensi kejadian serta menampilkan nomor ketika pemeriksaan
7. Searching Riwayat Pemeriksaan = Mencari data pemeriksaan berdasarkan nomor pengecekan untuk melihat detail kecacatan
8. Prioritas Perbaikan = Menampilkan jenis kecacatan yang perlu diprioritaskan untuk perbaikan
9. Data Contoh = Menambahkan data simulasi untuk demonstrasi program
# 5. Jenis Kecacatan (NG)
1. Scratch = kecacatan yang berupa baret, bekas garis/lecet.
2. Dent = kecacatan yang berupa penyok atau perubahan bentuk 
3. Crack = kecacatan yang berupa retakan atau pecahan pada barang
4. Dimensi = kecacatan yang berupa ketidak sesuaian ukuran/bentuk dengan spesifikasi seharusnya
5. Warna = kecacatan yang berupa perubahan warna atau ketidak sesuaian warna pada komponen 
6. Lainnya = jenis NG yang tidak termasuk dari 5 poin diatas
# 6. Konsep Pemrograman
1. Variabel dan Tipe Data = Menyimpan nomor, status, jenis NG dan keterangan pada setiap pemeriksaan
2. Percabangan = Menentukan proses berdasarkan pilihan menu dan status barang
3. Perulangan = Menjalankan menu program secara berulang dan memproses data pemeriksaan
4. Fungsi = Membagi program menjadi beberapa bagian berdasarkan tugasnya
5. Array of Struct = Menyimpan sekumpulan data pemeriksaan dalam satu struktur data
6. Dynamic Memory Allocation = Mengelola kapasitas penyimpanan data agar dapat bertambah sesuai dengan kebutuhan
7. Sorting = Mengurutkan jenis NG berdasarkan frekuensi kecacatan menggunakan algoritma Bubble Sort
8. Searching = Mencari riwayat pemeriksaan berdasarkan nomor pengecekan menggunakan Linear Search
# 7. Pemetaan Fungsi
1. Input data = inputPemeriksaan ()
2. Menampilkan data = tampilkanData ()
3. Klasifikasi NG = klasifikasiProduk ()
4. Identifikasi NG = identifikasiJenisNG ()
5. Perhitungan NG Rate = hitungNGRate ()
6. Sorting = sortingNG ()
7. Searching = searchingRiwayat ()
8. Prioritas perbaikan = prioritasPerbaikan ()
9. Data simulasi = dataContoh ()
# 8. Cara Menjalankan Program
1. Persiapan
- Pastikan GCC sudah terinstal.
- Buka folder proyek melalui Visual Studio Code.
- Buka terminal pada folder proyek.
2. Kompilasi Program
Jalankan perintah berikut pada terminal:
gcc src/main.c -o qc_system.exe
3. Menjalankan Program
Setelah proses kompilasi berhasil, jalankan:
.\qc_system.exe
# 9. Contoh Penggunaan
1. Jalankan program melalui terminal
2. Pilih menu Input Pemeriksaan atau ketik 1
3. Masukkan jumlah produk / barang yang akan diperiksa 
4. Masukkan status setiap produk, yaitu OK (1) atau NG (0) 
5. Jika produk berstatus NG, pilih jenis kecacatannya
6. Masukkan keterangan detail mengenai kecacatan produk
7. Setelah data tersimpan, pengguna dapat kembali ke menu utama
8.Pilih fitur tampilkan data pemeriksaan (2), klasifikasi (3), identifikasi (4), perhitungan NG Rate (5), sorting (6), searching (7), atau prioritas perbaikan sesuai kebutuhan (8) 
9. Pilih menu (0) keluar untuk mengakhiri program
# 10. Video Presentasi
https://www.instagram.com/reel/Dgus6fQtq71/?cnvx=MTlxNGU1c2d0c3k2cg==
# 11. Sumber Pustaka dan Referensi
1. Universitas Gadjah Mada. (2018). *Seri Tutorial Bahasa C – Bagian 9: Membangun Struktur-struktur*. https://ariana.web.ugm.ac.id/2018/07/18/seri-tutorial-bahasa-c-bagian-9-membangun-struktur-struktur/
2. Universitas Pembangunan Jaya. *Modul Struktur Data: Materi VII – Sorting*. https://ocw.upj.ac.id/files/Textbook-INF202-Modul-Sruktur-Data.pdf
3. BINUS University. (2019). *Linear Search*. https://socs.binus.ac.id/2019/12/26/linear-search/
4. cppreference. *realloc – C Memory Management*. https://en.cppreference.com/w/c/memory/realloc
5. cppreference.net. *strtol, strtoll – String Conversion*. https://cppreference.net/c/string/byte/strtol.html
