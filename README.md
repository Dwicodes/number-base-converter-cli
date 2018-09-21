# 🔢 Bilangan Converter CLI (Python & C)

Sebuah proyek CLI (Command Line Interface) untuk **simulasi konversi bilangan** antar basis (biner, desimal, oktal, dan heksadesimal) yang dibuat dalam dua bahasa:
- **Python**
- **C**

## 🧠 Fitur

- ✅ Konversi dari **biner** ke desimal, oktal, dan heksadesimal
- ✅ Konversi dari **desimal** ke biner
- ✅ Konversi dari **heksadesimal** ke biner
- ✅ Validasi input (misal biner hanya 0 dan 1)
- ✅ Menu CLI interaktif
- ✅ Modular (terpisah dalam fungsi-fungsi)

## 🗂 Struktur Proyek

bilangan-converter/
│
├── konversi.py # Versi Python
├── konversi.c # Versi C
├── README.md
├── LICENSE
└── .gitignore


## ▶️ Cara Menjalankan

### Python
```bash
python konversi.py

### C
gcc konversi.c -o konversi
./konversi
