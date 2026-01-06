# 🏎️ Smart RC Sentinel-V1: Bluetooth Intelligence System

![GitHub top language](https://img.shields.io/github/languages/top/muhamadrizal87/Arduino-Bluetooth-RC-Car?color=blue&style=for-the-badge)
![Status](https://img.shields.io/badge/Status-Early%20Version%20(v0.1)-orange?style=for-the-badge)
![Community](https://img.shields.io/badge/Org-HMTI%20UNIPI-red?style=for-the-badge)

> **"A first step towards larger scale robotics."** > Proyek ini dikembangkan oleh **Muhamad Rizal Prasetyo**, Mahasiswa Teknik Informatika sekaligus pengurus **HMTI (Himpunan Mahasiswa Teknologi Informasi)**. Ini adalah basis sistem kendali robotika yang mengintegrasikan komunikasi nirkabel dengan manajemen daya PWM.

---

## 🏗️ Status Proyek: Versi Awal (v0.1)
📢 **Catatan Penting:** Repository ini berisi **Versi Prototipe Awal**. Pengembangan masih terus dilakukan (On-Going Development) untuk mencapai fungsionalitas penuh. Fokus saat ini adalah pada kestabilan navigasi dan logika *fail-safe*.

---

## 🌟 Fitur Unggulan (The "TEKNOLOGIA" Specs)

* **⚡ Precision Driving:** Menggunakan teknik *Pulse Width Modulation* (PWM) untuk kontrol akselerasi yang halus.
* **🔊 Smart Safety System:** Pemicu otomatis **Buzzer Aktif** dan **LED Warning** saat posisi mundur (Reverse Mode).
* **📱 Wireless Control:** Integrasi mulus dengan modul HC-05 untuk kendali jarak jauh melalui smartphone.
* **🏗️ High Torque Management:** Konfigurasi Driver L298N yang dioptimalkan untuk menjaga torsi tetap stabil.

---

## 🔌 Skema Koneksi
| Komponen | Pin Arduino | Fungsi |
| :--- | :---: | :--- |
| **ENA & ENB** | `5` & `6` | Output PWM (Speed) |
| **IN1 - IN4** | `7, 8, 9, 10` | Logika Arah Motor |
| **Buzzer & LED** | `13` & `12` | Indikator Mundur |
| **RXD & TXD** | `0` & `1` | Komunikasi Bluetooth |

---

## 📈 Roadmap Pengembangan (The Vision)
Sebagai bagian dari inovasi mahasiswa HMTI, proyek ini direncanakan untuk bertransformasi menjadi:
- [ ] **Phase 2:** Integrasi ESP32-CAM untuk pemantauan visual real-time.
- [ ] **Phase 3:** Pengembangan **The Sentinel Humanoid (150cm)** sebagai robot layanan pembawa baki.
- [ ] **Phase 4:** Implementasi RFID Security System untuk kontrol akses logistik.

---

## 👤 Developer & Contributor
**Muhamad Rizal Prasetyo** *Mahasiswa Teknologi Informasi - Universitas Insan Pembangunan (UNIPI)*

[![LinkedIn](https://img.shields.io/badge/LinkedIn-Connect-blue?style=flat-square&logo=linkedin)](https://linkedin.com/in/muhamadrizal) 
[![Email](https://img.shields.io/badge/Email-Contact-red?style=flat-square&logo=gmail)](mailto:mhmddrizal20@gmail.com)

---
*Developed at Tim Motius Lab | HMTI UNIPI* 🚀
