# TUGAS AKHIR INDIVIDU

**Mata kuliah:** Algoritma dan Pemrograman C\
**Bentuk tugas:** Proyek individu, program terminal, dan video maksimal
3 menit\
**Pengumpulan:** Link repositori GitHub yang dikumpulkan melalui form
pengumpulan yang akan diumumkan lebih lanjut\
**Deadline:** 9 Desember 2026, pukul 23:59 WIB (tidak diperbolehkan ada
proses upload file ke repositori GitHub melebihi deadline tersebut)

## 1. Deskripsi dan Tujuan Tugas

Temukan satu masalah sederhana yang Anda alami atau amati. Analisis
masalah tersebut, kemudian buat program berbasis terminal menggunakan
bahasa C untuk membantu menyelesaikan sebagian masalahnya. Topik tidak
ditentukan oleh dosen; standar kompetensi dan penilaian berlaku sama
untuk semua mahasiswa.

Masalah apa yang Anda temui, siapa yang mengalaminya, dan bagaimana
program C yang dibuat dapat membantu menyelesaikannya?

Tujuan tugas: - Mengubah masalah sehari-hari menjadi kebutuhan program
dan algoritma. - Menerapkan dasar pemrograman, fungsi, array, struct,
sorting, dan searching secara terintegrasi. - Menguji hasil program,
mendokumentasikan proses, dan menjelaskan hasilnya.

## 2. Pemilihan dan Analisis Masalah

Pilih masalah dengan cakupan kecil, calon pengguna yang jelas, dan
kebutuhan mengolah sekumpulan data. Program bukan sekadar satu
perhitungan atau kumpulan menu tanpa tujuan. Sorting dan searching harus
memiliki manfaat yang masuk akal bagi penggunanya.

  -----------------------------------------------------------------------
  Unsur analisis                      Yang harus dijelaskan
  ----------------------------------- -----------------------------------
  Konteks dan pengguna                Di mana masalah terjadi dan siapa
                                      yang mengalaminya?

  Masalah dan cara saat ini           Kesulitan apa yang terjadi dan
                                      bagaimana selama ini ditangani?

  Bukti tahap *empathize*             Satu catatan pengalaman/pengamatan
                                      atau ringkasan percakapan dengan
                                      calon pengguna.

  Solusi dan manfaat                  Bagian masalah yang dibantu program
                                      dan informasi yang dihasilkan.

  Batasan                             Hal yang tidak ditangani agar
                                      proyek tetap realistis.
  -----------------------------------------------------------------------

Gunakan data contoh atau data yang telah dianonimkan. Bukti *empathize*
tidak harus memuat foto, identitas orang, atau dokumen pribadi. Topik
boleh mirip (bukan sama persis) dengan mahasiswa lain, tetapi analisis,
implementasi, pengujian, dan penjelasan harus merupakan hasil pekerjaan
sendiri.

## 3. Persyaratan Teknis Program

  -----------------------------------------------------------------------
  Komponen                            Ketentuan minimum
  ----------------------------------- -----------------------------------
  Platform                            Bahasa C; berjalan melalui
                                      terminal; tidak memerlukan GUI,
                                      internet, atau basis data.

  Konsep dasar                        Input-output, variabel, operator,
                                      percabangan, dan perulangan
                                      digunakan sesuai kebutuhan.

  Fungsi                              Minimal 4 fungsi buatan sendiri di
                                      luar `main` dengan pembagian
                                      tanggung jawab yang jelas.

  Penyimpanan data                    Gunakan array of struct jika
                                      diperlukan. Atribut struct sesuai
                                      dengan entitas masalah.

  Kapasitas dan contoh                Kapasitas minimal 20 data; sediakan
                                      minimal 5 data contoh untuk
                                      demonstrasi.

  Sorting                             Minimal satu kriteria pengurutan
                                      yang relevan; implementasikan
                                      algoritmanya sendiri.

  Searching                           Minimal satu kriteria pencarian
                                      yang relevan; implementasikan
                                      algoritmanya sendiri.

  Validasi                            Tangani pilihan menu salah, data
                                      kosong, kapasitas penuh, dan nilai
                                      di luar rentang yang relevan.

  Pengoperasian                       Menu berulang sehingga beberapa
                                      fitur dapat dijalankan sampai
                                      pengguna memilih keluar.
  -----------------------------------------------------------------------

Fitur minimum: - Tambah data. - Tampilkan data. - Pengolahan data yang
bermakna. - Pengurutan. - Pencarian. - Keluar program.

Pengolahan data yang bermakna dapat berupa rekap/laporan, perhitungan
status, perhitungan statistik, prioritas, atau ringkasan yang relevan;
bukan hanya menyimpan dan menampilkan kembali input.

Jangan menggunakan fungsi pengurutan/pencarian siap pakai untuk
menggantikan implementasi wajib. Pilihan algoritma harus dapat
dijelaskan. Jika memakai *binary search*, data harus diurutkan
berdasarkan kunci yang sesuai terlebih dahulu.

Edit/hapus data dan penyimpanan file bersifat opsional. Fitur tambahan
bukan syarat memperoleh nilai maksimal.

## 4. Tahapan Pengerjaan

  -----------------------------------------------------------------------
  Tahap                               Hasil yang tersedia di repositori
  ----------------------------------- -----------------------------------
  1 - Usulan masalah                  Maksimal 1 halaman: masalah,
                                      pengguna, bukti konteks, solusi,
                                      batasan, rencana data, sorting, dan
                                      searching.

  2 - Rancangan dan progres           Pseudocode/flowchart, rancangan
                                      struct, daftar fungsi, kode non
                                      final yang bisa dijalankan, serta
                                      satu kendala dan upaya
                                      perbaikannya.

  3 - Hasil akhir                     Kode final, README, laporan,
                                      pengujian, catatan proses,
                                      pernyataan bantuan, dan tautan
                                      video.
  -----------------------------------------------------------------------

## 5. Ketentuan Repositori dan Pengumpulan

-   Buat repositori publik milik akun GitHub sendiri, misalnya
    `tugas-akhir-alprog-c-nama`. Tidak perlu memasukkan NIM ke nama
    repositori publik.
-   Unggah semua hasil akhir yang diminta (bukan mengunggah ZIP/RAR).
-   `README.md` menjadi halaman masuk utama: tuliskan nama lengkap +
    kelas, deskripsi masalah dan solusi, cara menjalankan program, dan
    link video (YouTube/IG/Google Drive).
-   Gunakan data simulasi/anonim untuk seluruh contoh dan demonstrasi.
    Jangan mengunggah dokumen orang lain tanpa izin.
-   Pastikan repositori dan link video dapat diakses dosen tanpa
    permintaan izin. Tes/cek terlebih dahulu sebelum mengumpulkan.
-   File-file yang diunggah ke repositori melampaui deadline yang
    diberikan tidak akan dinilai.

### Struktur yang digunakan

``` text
tugas-akhir-alprog-c/
├── README.md
├── src/
│   └── main.c
├── docs/
│   ├── usulan-masalah.md
│   ├── rancangan.md
│   ├── laporan.md
│   ├── pengujian.md
│   ├── catatan-proses.md
│   └── penggunaan-ai.md
├── data/
│   └── contoh-data.txt    (opsional)
└── .gitignore             (opsional)
```

Kode boleh terdiri dari beberapa berkas `.c`. Dokumentasi dapat memakai
PDF sebagai pengganti Markdown. Jangan mengunggah file executable,
folder build, atau file yang tidak diperlukan.

### Isi Minimum README.md

-   Judul proyek dan nama + kelas.
-   Ringkasan masalah, calon pengguna, solusi, dan batasan.
-   Daftar fitur dan pemetaan konsep: fungsi, array of struct, sorting,
    dan searching beserta lokasi fungsi/berkasnya.
-   Compiler/lingkungan pengujian, perintah kompilasi, cara menjalankan,
    dan contoh penggunaan.
-   Link file repo untuk file usulan, rancangan, laporan, pengujian,
    catatan proses, dan pernyataan AI.
-   Link video presentasi.
-   Keterbatasan program dan sumber pustaka/kode yang digunakan.

## 6. Pengujian dan Dokumentasi

Laporan akhir maksimal setara 4 halaman di luar lampiran; boleh
berbentuk Markdown atau PDF. Isinya: analisis masalah, bukti
*empathize*, solusi dan batasan, algoritma, rancangan data, pembagian
fungsi, penjelasan pemilihan algoritma sorting/searching, serta batasan.

Sediakan minimal 6 kasus uji dengan masukan yang jelas dan hasilnya: -
Alur normal dengan masukan valid. - Kondisi belum ada data. - Pencarian
dengan data ditemukan. - Pencarian dengan data tidak ditemukan. -
Pengurutan dari urutan awal yang belum teratur. - Tambahkan pengujian
lain bila diperlukan untuk membuktikan proses validasi tersedia.

Format tabel pengujian:

  ------------------------------------------------------------------------
  No.         Skenario /  Hasil        Hasil       Status      Catatan
              input       diharapkan   aktual                  
  ----------- ----------- ------------ ----------- ----------- -----------
  1           \[Isi\]     \[Isi\]      \[Isi\]     Berhasil /  
                                                   belum       

  ------------------------------------------------------------------------

Jika ada kegagalan, tuliskan dengan jujur beserta dugaan penyebabnya.

Catatan proses memuat minimal 3 entri dari tahap berbeda: tanggal/tahap,
pekerjaan yang dilakukan, kendala atau keputusan, serta perubahan yang
dibuat. Sertakan cuplikan sebelum/sesudah bila membantu; tidak perlu
mendokumentasikan setiap aktivitas.

## 7. Penggunaan AI dan Sumber Lain

AI boleh digunakan untuk membantu belajar, misalnya menjelaskan konsep,
memahami pesan kesalahan (*error*), membahas rancangan, atau memberi
masukan terhadap kode sendiri. AI tidak boleh menggantikan keseluruhan
proses analisis, implementasi, dan pemahaman mahasiswa.

Ketentuan: - Tidak diperbolehkan mengumpulkan program utuh buatan
AI/pihak lain sebagai karya mandiri atau menyerahkan kode yang tidak
dapat dijelaskan. - Tidak diperbolehkan menyalin pekerjaan mahasiswa
lain lalu hanya mengganti judul, nama variabel, atau tampilan. -
Cantumkan sumber kode/pustaka lain dan bagian yang digunakan. Laporkan
penggunaan bantuan AI secara jujur; pelaporan tidak otomatis mengurangi
nilai. - Jika menggunakan AI, sertakan maksimal 3 interaksi paling
berpengaruh: pertanyaan/perintah (*prompt*), ringkasan keluaran, bagian
yang diterima/diubah/ditolak, serta cara memeriksa hasilnya.

Isi file `docs/penggunaan-ai.md` dengan pernyataan:

> "Saya menggunakan/tidak menggunakan AI dalam tugas ini. Bantuan yang
> saya peroleh adalah ...; bagian yang terpengaruh adalah ...;
> kontribusi saya adalah ...; dan cara saya memeriksa hasilnya adalah
> ...."

Jika tidak menggunakan AI, cukup nyatakan demikian dan tuliskan sumber
belajar lain yang digunakan.

## 8. Video Presentasi: Maksimal 3 Menit

Buat video bergaya konten edukasi media sosial: singkat, langsung ke
inti, dan mudah dipahami. Tidak wajib diunggah ke media sosial. Gunakan
narasi suara sendiri; wajah wajib tampil saat presentasi. Rekaman layar
dengan penjelasan yang mudah dipahami.

  -----------------------------------------------------------------------
  Durasi panduan                      Isi
  ----------------------------------- -----------------------------------
  0:00 - 0:25                         Masalah, calon pengguna, dan alasan
                                      pemilihan.

  0:25 - 1:20                         Demo alur utama, hasil pengolahan,
                                      sorting, dan searching.

  1:20 - 2:20                         Potongan kode inti: hubungan
                                      struct, array, fungsi, dan cara
                                      kerja algoritma yang dipilih.

  2:20 - 3:00                         Satu kendala yang dihadapi selama
                                      pengembangan project dan
                                      penyelesaiannya.
  -----------------------------------------------------------------------

Tampilan terminal dan kode harus terbaca. Jangan hanya membaca laporan
atau menampilkan slide tanpa demo. Tidak perlu menjelaskan setiap baris
kode. Efek visual, kamera, musik, dan kerumitan editing video tidak
dinilai.

Simpan video di layanan video/penyimpanan yang dapat ditonton melalui
tautan tanpa persetujuan akses, kemudian letakkan tautannya di README.
Video boleh berstatus *unlisted* (di YouTube).

GitHub memblokir file di atas 100 MB, karena itu video bukan diunggah ke
GitHub. Hanya sertakan linknya saja.
