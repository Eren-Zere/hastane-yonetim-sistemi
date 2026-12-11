# Hastane Yönetim Sistemi

C dilinde yazılmış, menü tabanlı bir konsol uygulaması. Hastanelerin bilgilerini listeler, hastaları gösterir, hastaneleri farklı ölçütlere göre sıralar ve şehre göre arama yapar.

## Özellikler

- Tüm hastanelerin bilgilerini listeleme: ad, şehir, yatak kapasitesi, günlük ücret, puan, yorum sayısı
- Her hastanenin hastalarını listeleme
- Hastaneleri **4 farklı ölçüte** göre sıralama:
  - Günlük kalma ücretine göre (artan)
  - Yatak sayısına göre (azalan)
  - Ada göre (alfabetik)
  - Puana göre (azalan). Puanlar eşitse yorum sayısı fazla olan öne geçer.
- Girilen şehirdeki hastaneleri listeleme (büyük/küçük harf duyarsız)

## Kullanılan C Konuları

| Konu | Projede kullanıldığı yer |
|---|---|
| `struct` | `Hospital` ve `Patient` yapıları |
| Yapı dizileri ve **iki boyutlu** yapı dizisi | `hospitals[5]`, `patients[5][3]` |
| Bubble Sort algoritması | 4 ayrı sıralama fonksiyonu |
| Çok koşullu karşılaştırma | Puan eşitliğinde yorum sayısına bakılması |
| String fonksiyonları | `strcmp`, `strcasecmp` |
| Menü yapısı | `do-while` + `switch-case` |

## Nasıl Çalıştırılır

**GCC ile:**

```bash
gcc HYS.c -o hastane
./hastane
```

**Dev-C++ ile:** `HYS.c` dosyasını açın ve **F11** ile derleyip çalıştırın.

## Örnek Kullanım

```
********** Hastane Yonetim Sistemi **********

1. Hastane Bilgilerini Bastir
2. Hasta Bilgilerini Bastir
3. Hastaneleri Gunluk Kalma Ucretine Gore Sirala
4. Hastaneleri Yatak Sayisina Gore Sirala
5. Hastaneleri Adina Gore Sirala
6. Hastaneleri Puanina ve Yorum Sayisina Gore Sirala
7. Girilen Sehirdeki Hastaneleri Bastir
8. Cikis Yap

Seciminizi Yapiniz: 7
Lutfen sehir giriniz:
giresun

giresun'deki hastaneler:
Hastane: Ada
Sehir: Giresun
Toplam Yatak Kapasitesi: 80
Gunluk Kalma Ucreti: 300.00
Puani: 4.80
Yorum Sayisi: 90

Hastane: Kent
Sehir: Giresun
...
```

## Geliştirme Fikirleri

- Hastane ve hasta bilgilerinin koddan değil, kullanıcıdan veya dosyadan alınması
- Yeni hasta ekleme / hasta taburcu etme
- Dört sıralama fonksiyonunun, karşılaştırma fonksiyonu alan tek bir fonksiyonda birleştirilmesi (`qsort` gibi)

> Programdaki hastane ve hasta verileri örnek amaçlıdır.

## Geliştirici

**Eren Zere** · Bilgisayar Mühendisliği, Bilecik Şeyh Edebali Üniversitesi
