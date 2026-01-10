# 🏎️ Arduino-Bluetooth-RC-Car: Smart Sentinel-V1

![GitHub top language](https://img.shields.io/github/languages/top/muhamadrizal87/Arduino-Bluetooth-RC-Car?color=blue&style=for-the-badge)
![Status](https://img.shields.io/badge/Status-Version%20(v0.2)-orange?style=for-the-badge)
![Organization](https://img.shields.io/badge/Org-HMTI%20UNIPI-red?style=for-the-badge)
![License](https://img.shields.io/badge/License-MIT-green?style=for-the-badge)

> **"A foundational step toward large-scale service robotics."**
> Proyek ini dikembangkan oleh **Muhamad Rizal Prasetyo**, Mahasiswa Teknologi Informasi sekaligus Wakil Ketua Himpunan **HMTI (Himpunan Mahasiswa Teknologi Informasi)** di UNIPI. Ini adalah sistem kendali robotika cerdas yang mengintegrasikan komunikasi nirkabel dengan manajemen pergerakan tingkat lanjut.

---

## 🏗️ Project Status: Version 0.2 (Fluid Movement Update)
📢 **Latest Update:** Kami telah memperbarui sistem navigasi dengan **Fluid Steering Logic**. Sekarang, robot dapat melakukan manuver belok melengkung (kombinasi perintah G, H, I, J) sehingga pergerakan jauh lebih dinamis, halus, dan tidak kaku.

---

## 🌟 Fitur Unggulan (The "TEKNOLOGIA" Specs)

* **⚡ Fluid Steering System:** Logika baru untuk gerakan melengkung (maju-kiri/kanan) secara simultan tanpa harus berhenti terlebih dahulu.
* **🔊 Smart Safety System:** Pemicu otomatis **Buzzer Aktif** dan **LED Warning** (Lampu Merah) saat posisi mundur (*Reverse Mode*).
* **📱 Wireless Ecosystem:** Integrasi modul Bluetooth HC-05 untuk kendali jarak jauh responsif via smartphone.
* **🏗️ High Torque Management:** Konfigurasi Driver L298N yang dioptimalkan untuk menjaga torsi tetap stabil pada berbagai level kecepatan.

---

## 📂 Repository Structure
```text
Arduino-Bluetooth-RC-Car/
├── 📁 firmware/              # Arduino source code (.ino)
├── 📁 docs/                  # Technical wiring diagrams & documentation
├── 📄 .gitignore             # build file exclusions
├── 📄 LICENSE                # MIT License
└── 📄 README.md              # Main project overview
