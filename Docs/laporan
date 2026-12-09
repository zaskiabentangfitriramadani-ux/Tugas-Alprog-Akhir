# LAPORAN PROYEK AKHIR
# Quality Control Data Analysis System
Nama : Zaskia Bentang Fitri Ramadani
Kelas : 1A
Program Studi : Mekatronika dan Kecerdasan Buatan
Mata Kuliah : Algoritma dan Pemrograman
Universitas : Universitas Pendidikan Indonesia kampus di Purwakarta
# 1. Analisis Masalah
Dalam proses pemeriksaan kualitas sebuah produk, setiap barang perlu diperiksa untuk mengetahui apakah produk tersebut memenuhi standar kualitas / SOP atau termasuk kategori Not Good (NG). Pada proses pemeriksaan, ditemukan beberapa jenis ketidaksesuaian yang biasa terjadi di industri wiring harness, seperti: Scratch, Dent, Crack, Dimensi, dan Warna
Apabila hasil pemeriksaan hanya dicatat tanpa pengelompokan dan pengolahan data, proses untuk mengetahui jumlah barang yang NG, jenis kerusakan yang sering terjadi, serta menentukan prioritas perbaikan dapat menjadi lebih sulit. Selain itu, pencarian riwayat pemeriksaan secara manual membutuhkan waktu yang lebih lama, terutama ketika jumlah produk yang diperiksa cukup banyak.
Permasalahan tersebut menjadi dasar pembuatan Quality Control Data Analysis System.
# 2. Solusi yang Ditawarkan
Solusi yang dibuat adalah program pengolahan data hasil pemeriksaan produk menggunakan bahasa C yang dijalankan melalui terminal. Program ini memungkinkan pengguna memasukkan hasil pemeriksaan setiap produk dengan status OK atau NG.
Apabila produk dinyatakan NG, pengguna dapat memilih jenis ketidaksesuaian dan memasukkan keterangan secara lebih spesifik. Data yang telah dimasukkan dapat ditampilkan kembali, dikelompokkan berdasarkan status produk, dihitung jumlah dan persentase NG-nya, diurutkan berdasarkan frekuensi jenis NG, serta dicari berdasarkan nomor pemeriksaan.
Program juga menyediakan fitur prioritas perbaikan untuk mengetahui jenis NG dengan frekuensi terbanyak. Dengan demikian, program dapat membantu pengguna mengolah data pemeriksaan agar informasi kualitas produk lebih mudah dipahami.
Program ini masih memiliki keterbatasan, yaitu data hanya tersimpan selama program berjalan dan akan hilang ketika program ditutup.
# 3. Rancangan Algoritma
Program dimulai dengan menampilkan menu utama yang berisi sembilan pilihan fitur dan satu pilihan keluar. Fitur tersebut meliputi input pemeriksaan, menampilkan data pemeriksaan, klasifikasi barang, identifikasi jenis NG, menghitung NG Rate, sorting NG terbanyak, searching riwayat, prioritas perbaikan, dan menambahkan lima data contoh.
Pengguna memilih salah satu menu, kemudian program menjalankan proses sesuai pilihan tersebut. Setelah proses selesai, program akan kembali menampilkan menu utama sehingga pengguna dapat menggunakan fitur lainnya.
Jika pengguna memasukkan pilihan yang tidak tersedia atau input yang bukan berupa angka, program akan menampilkan pesan kesalahan dan meminta pengguna memasukkan pilihan kembali.
Proses tersebut terus berulang hingga pengguna memilih menu keluar. Setelah program selesai, memori yang digunakan untuk menyimpan data akan dibebaskan.
# 4. Perancangan Struktur Data
Program menggunakan struct Pemeriksaan untuk menyimpan informasi hasil pemeriksaan setiap produk. Struktur data tersebut memiliki empat atribut, yaitu:
nomor untuk menyimpan nomor urut pemeriksaan.
status untuk menyimpan status produk, yaitu OK atau NG.
jenisNG untuk menyimpan indeks kategori NG yang dipilih.
keterangan untuk menyimpan penjelasan lebih rinci mengenai ketidaksesuaian produk.
Data pemeriksaan disimpan menggunakan pointer bernama data yang mengarah pada alokasi memori dinamis. Variabel jumlah digunakan untuk mengetahui banyaknya data pemeriksaan yang telah dimasukkan, sedangkan kapasitas digunakan untuk mengetahui kapasitas penyimpanan yang tersedia.
Program menggunakan realloc() untuk menambah kapasitas penyimpanan ketika jumlah data telah mencapai batas kapasitas sebelumnya. Dengan cara ini, program tidak hanya bergantung pada kapasitas array tetap, tetapi dapat menyesuaikan kebutuhan penyimpanan selama program berjalan.
# 5. Pembagian Fungsi Program
1. tambahKapasitas() untuk menambah kapasitas memori penyimpanan data pemeriksaan.
2. bacaAngka() untuk membaca dan memvalidasi input angka dari pengguna.
3. inputPemeriksaan() untuk memasukkan data hasil pemeriksaan produk.
4. tampilkanData() untuk menampilkan seluruh data pemeriksaan yang tersimpan.
5. klasifikasi() untuk menghitung dan menampilkan jumlah produk OK dan NG.
6. hitungFrekuensi() untuk menghitung jumlah setiap kategori NG.
7. identifikasiNG() untuk menampilkan frekuensi masing-masing jenis NG.
8. hitungNGRate() untuk menghitung persentase produk NG dari seluruh produk yang diperiksa.
9. sortingNG() untuk mengurutkan kategori NG berdasarkan frekuensi terbanyak.
10. searching() untuk mencari riwayat pemeriksaan berdasarkan nomor pemeriksaan.
11. prioritasPerbaikan() untuk menentukan jenis NG dengan frekuensi tertinggi.
12. dataContoh() untuk menambahkan lima data pemeriksaan contoh.
13. tampilkanNG() untuk menampilkan daftar kategori NG.
Fungsi main() digunakan sebagai fungsi utama yang menampilkan menu, menerima pilihan pengguna, dan mengatur jalannya program.
Pembagian fungsi tersebut membuat program lebih terstruktur sehingga setiap proses dapat dijalankan dan diperiksa secara terpisah.
Seluruh fungsi dituliskan dalam satu file sumber, yaitu src/main.c.
# 6. Algoritma Sorting dan Searching
# Sorting
Program menggunakan algoritma Bubble Sort untuk mengurutkan jenis NG berdasarkan frekuensi kejadian dari yang terbanyak hingga paling sedikit.
Proses pengurutan dilakukan dengan membandingkan frekuensi dua kategori NG yang berdekatan. Jika frekuensi kategori pertama lebih kecil daripada kategori berikutnya, posisi kedua kategori akan ditukar. Proses tersebut diulang hingga kategori NG tersusun berdasarkan frekuensi terbesar.
Setelah proses pengurutan selesai, program menampilkan kategori NG yang memiliki frekuensi lebih dari nol beserta nomor pemeriksaan tempat NG tersebut ditemukan. Dengan demikian, pengguna dapat mengetahui jenis ketidaksesuaian yang paling sering terjadi dan nomor pemeriksaan yang berkaitan dengannya.
# Searching
Program menggunakan algoritma Linear Search untuk mencari riwayat pemeriksaan berdasarkan nomor pemeriksaan.
Pencarian dilakukan dengan memeriksa nomor setiap data satu per satu, mulai dari data pertama hingga data terakhir. Jika nomor pemeriksaan yang dicari ditemukan, program akan menampilkan informasi lengkap mengenai data tersebut, termasuk status produk, jenis NG, dan keterangannya.
Jika nomor pemeriksaan tidak ditemukan, program akan menampilkan pesan bahwa data pemeriksaan tidak ditemukan.
# 7. Alasan Pemilihan Algoritma
Algoritma Bubble Sort dipilih karena prosesnya sederhana dan mudah diterapkan untuk mengurutkan kategori NG berdasarkan frekuensi kejadian. Pengurutan ini membantu pengguna mengetahui kategori ketidaksesuaian yang paling sering muncul.
Algoritma Linear Search dipilih karena pencarian dilakukan berdasarkan nomor pemeriksaan yang tersimpan dalam data. Metode ini mudah dipahami dan diterapkan untuk menelusuri data satu per satu hingga nomor yang dicari ditemukan atau seluruh data selesai diperiksa.
Kedua algoritma tersebut dipilih karena sesuai dengan tujuan pembelajaran mata kuliah Algoritma dan Pemrograman C, yaitu menerapkan proses pengurutan dan pencarian data secara manual.
# 8. Keterbatasan Program
1. Data pemeriksaan hanya disimpan sementara di dalam memori selama program berjalan.
2. Data akan hilang ketika program ditutup karena belum menggunakan penyimpanan permanen seperti file atau database.
3. Pengguna harus memasukkan hasil pemeriksaan produk secara manual.
4. Keterangan jenis NG masih bergantung pada penjelasan yang dimasukkan oleh pengguna.
5. Program belum menyediakan fitur untuk mengubah atau menghapus data pemeriksaan yang telah dimasukkan.
6. Data contoh yang tersedia hanya digunakan untuk simulasi dan pengujian fitur program.
# Hasil Pengamatan Masalah
Dalam proses pemeriksaan kualitas produk, data hasil inspeksi perlu dicatat dan dikelompokkan agar kondisi kualitas produk dapat diketahui dengan lebih mudah. Ketika jumlah produk yang diperiksa cukup banyak, pencatatan dan pencarian informasi secara manual dapat menjadi kurang praktis.
Salah satu informasi yang penting untuk diketahui adalah jenis ketidaksesuaian yang paling sering ditemukan. Informasi tersebut dapat membantu proses evaluasi kualitas dan menentukan bagian yang perlu mendapatkan perhatian lebih dalam proses perbaikan.
Berdasarkan kebutuhan tersebut, saya mengembangkan program yang dapat mencatat hasil pemeriksaan produk, mengelompokkan jenis NG, menghitung frekuensi dan persentase NG, serta mencari riwayat pemeriksaan berdasarkan nomor. Program ini diharapkan dapat membantu proses pengolahan data inspeksi menjadi lebih terstruktur dan memudahkan pengguna dalam memperoleh informasi hasil pemeriksaan.
