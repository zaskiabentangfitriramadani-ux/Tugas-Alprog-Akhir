# Pengujian Program Quality Control Data Analysis System
Pengujian ini dilakukan secara langsung melalui terminal untuk mengetahui apakah setiap fitur dalam program yang sudah dibuat bisa berjalan sesuai dengan fungsi yang sudah dirancang
# Hasil Pengujian 
1. Input Pemeriksaan 
Memasukkan jumlah barang yang diperiksa, status barang, jenis NG (jika barang dinyatakan NG), serta keterangan kecacatan
- Hasil yang diharapkan: Data pemeriksaan berhasil disimpan sesuai dengan informasi yang dimasukkan
- Hasil sebenarnya: Sesuai
2. Tampilkan Data Pemeriksaan
Pilih menu 2 setelah memasukkan data pemeriksaan
- Hasil yang diharapkan: Program menampilkan seluruh data pemeriksaan yang telah disimpan, meliputi nomor, status, jenis NG, dan keterangan
- Hasil sebenarnya: Sesuai
3. Klasifikasi Barang
Pilih menu 3 setelah terdapat pemeriksaan dengan status OK dan NG
- Hasil yang diharapkan: Program menghitung dan menampilkan jumlah barang OK, NG, dan total barang yang diperiksa
- Hasil sebenarnya: Sesuai
4. Identifikasi Jenis NG
Pilih menu 4 setelah memasukkan beberapa data barang NG
- Hasil yang diharapkan: Program menampilkan jumlah masing-masing jenis kecacatan
- Hasil sebenarnya: Sesuai
5. Perhitungan NG Rate
Pilih menu 5 setelah memasukkan data pemeriksaan yang memiliki status OK dan NG
- Hasil yang diharapkan: Program menghitung persentase produk NG berdasarkan jumlah produk NG dibagi total pemeriksaan dikalikan dengan 100%
- Hasil sebenarnya: Sesuai
6. Sorting Jenis NG
Memasukkan beberapa data dengan jenis kecacatan yang berbeda kemudian pilih di menu 6
- Hasil yang diharapkan: Program mengurutkan jenis NG berdasarkan frekuensi terbanyak dan menampilkan nomor pemeriksaan pada setiap jenis kecacatan
- Hasil sebenarnya: Sesuai
7. Searching Riwayat Pemeriksaan
Masukkan nomor pemeriksaan yang sudah tersimpan melalui menu 7
- Hasil yang diharapkan: Program menentukan data dan menampilkan detail pemeriksaan, termasuk NG dan keterangannya apabila berstatus NG
- Hasil sebenarnya: Sesuai
8. Searching Data Tidak Ditemukan
Masukkan nomor pemeriksaan yang tidak terdapat dalam data
- Hasil yang diharapkan: Program menampilkan pesan bahwa data pemeriksaan tidak ditemukan
- Hasil yang sebenarnya: Sesuai
9. Prioritas Perbaikan 
Pilih menu 8 setelah terdapat beberapa data produk NG
- Hasil yang diharapkan: Program menampilkan jenis kecacatan dengan frekuensi tertinggi sebagai prioritas perbaikan. Jika terdapat frekuensi tinggi yang sama seluruh NG akan ditampilkan
- Hasil sebenarnya: Sesuai
10. Penambahan 5 data contoh
Pilih menu 9
- Hasil yang diharapkan: Program menambahkan 5 data simulasi pemeriksaan dan menampilkan pesan bahwa data contoh berhasil ditambahkan
- Hasil sebenarnya: Sesuai
11. Validasi Pilihan Menu
Memasukkan angka di luar rentang pilihan menu, misalnya 10
- Hasil yang diharapkan: Program menolak input tersebut dan menampilkan pesan bahwa pilihan harus berada antara 0–9
- Hasil sebenarnya: Sesuai
12. Validasi Input Menu Bukan Angka
Memasukkan karakter atau huruf seperti abc ketika diminta memilih menu
- Hasil yang diharapkan: Program menampilkan pesan bahwa input harus berupa angka dan meminta pengguna memasukkan pilihan kembali
- Hasil sebenarnya: Sesuai
13. Data Kosong
Menjalankan program tanpa memasukkan data, kemudian memilih menu yang membutuhkan data pemeriksaan, seperti menu 2, 3, 4, 5, 6, atau 8
- Hasil yang diharapkan: Program menampilkan pesan bahwa belum ada data pemeriksaan
- Hasil sebenarnya: Sesuai
# Kesimpulan
Berdasarkan pengujian yang dilakukan, setiap fitur dalam program diperiksa untuk memastikan kesesuaiannya dengan fungsi yang telah dirancang. Pengujian juga dilakukan terhadap beberapa kondisi input yang tidak sesuai dan kondisi ketika data pemeriksaan masih kosong. Hasil pengujian digunakan untuk mengetahui keberhasilan program serta bagian yang masih memerlukan perbaikan
