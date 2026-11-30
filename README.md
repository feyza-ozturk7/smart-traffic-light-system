# 🚦 Akıllı Trafik Işığı Sistemi (Smart Traffic Light System)

Bu proje; temel dijital elektronik, mikrodenetleyici mimarisi ve zamanlama kontrolünü C++ diliyle modelleyen bir mühendislik çalışmasıdır.

---

## 📌 Proje Mantığı
Trafik lambalarının gerçek dünyadaki geçiş sıralamasını simüle eder:
1. **DUR (Kırmızı):** 3 saniye dur sinyali.
2. **HAZIRLAN (Kırmızı + Sarı):** 1 saniye kalkış hazırlığı.
3. **GEÇ (Yeşil):** 3 saniye geçiş serbest.
4. **YAVAŞLA (Sarı):** 1 saniye durmaya hazırlık uyarısı.

---

## ⚡ Donanım ve Devre Bağlantıları

| Bileşen | Mikrodenetleyici Pini | Koruma Direnci | Fonksiyon |
| :--- | :---: | :---: | :--- |
| **Kırmızı LED** | `Pin 13` | 220Ω | Dur sinyali için dijital çıkış |
| **Sarı LED** | `Pin 12` | 220Ω | İkaz / geçiş hazırlığı çıkışı |
| **Yeşil LED** | `Pin 11` | 220Ω | Geçiş sinyali çıkışı |
| **GND** | Katot (-) | - | Devrenin ortak toprak hattı |

### 🔬 Mühendislik Notu: Direnç Hesabı (Ohm Kanunu)
LED'lerin güvenli çalışma akımı yaklaşık $15\text{ mA}$ ($0.015\text{ A}$) seviyesindedir. Mikrodenetleyicinin $5\text{ V}$ çıkışında LED'lerin aşırı akımdan zarar görmemesi için seri koruma direnci hesaplanmıştır:

* $V_R = V_{kaynak} - V_{LED} = 5\text{V} - 2\text{V} = 3\text{V}$
* $R = \frac{V_R}{I} = \frac{3\text{V}}{0.015\text{A}} = 200\,\Omega \implies \text{Standart Değer: } 220\,\Omega$

---

## 👩‍💻 Geliştirici
* **Feyza Öztürk**
* Marmara Üniversitesi - Elektrik-Elektronik Mühendisliği
