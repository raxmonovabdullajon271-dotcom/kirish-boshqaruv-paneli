# Kirish va Boshqaruv Paneli (`kirish-boshqaruv-paneli`)

C++ (`struct` va `vector`) asosidagi autentifikatsiya mantiqidan rivojlantirilgan **zamonaviy veb-dashboard va boshqaruv ilovasi**. Loyiha foydalanuvchilarni ro‘yxatdan o‘tkazish, tizimga kirish, parolni tiklash, shaxsiy kabinet, admin boshqaruvi, fasllarga mos fon va rangli mavzularni birlashtiradi.

## Jonli havola (Demo)
* **GitHub Pages:** `https://SIZNING-LOGININGIZ.github.io/kirish-boshqaruv-paneli/`

## Asosiy imkoniyatlar
* **Autentifikatsiya tizimi:**
  * Ro‘yxatdan o‘tish (`Register`) — parol kuchliligi indikatori (*Zaif*, *O‘rtacha*, *Kuchli*) va maxfiy so‘z bilan.
  * Tizimga kirish (`Login`) — xavfsiz xeshlangan parol tekshiruvi va parolni ko‘rsatish/yashirish tugmasi.
  * Parolni tiklash (`Forgot Password`) — maxfiy so‘z orqali yangi parol o‘rnatish.
* **Xavfsizlik va sessiya nazorati:**
  * Ketma-ket **3 marta xato** parol kiritilganda akkaunt vaqtincha **30 soniyaga bloklanadi**.
  * Faol sessiya vaqti hisoblagichi va kabinet ichidan joriy parolni yangilash imkoniyati.
* **Admin panel:**
  * Foydalanuvchilarni qidirish, yangi foydalanuvchi qo‘shish, blokdan chiqarish, rolini o‘zgartirish (`User` / `Admin`) va o‘chirish.
  * Kirishlar tarixi (**Audit Log**) — muvaffaqiyatli va xato urinishlarni vaqti bilan qayd etish.
  * Ma’lumotlarni **CSV** va **JSON** formatida eksport qilish.
* **Dizayn, ranglar va fasllar:**
  * **4 xil rang ko‘rinishi:** Okean ko‘k, Zumrad yashil, Binafsha neon va Yorug‘ kunduz.
  * **4 fasl rejimi (`Avto`, `Qish`, `Bahor`, `Yoz`, `Kuz`):** joriy oyga mos avtomatik yoki qo‘lda tanlanadigan rang palitrasi va harakatlanuvchi zarrachalar animatsiyasi.
* **Ma’lumotlarni saqlash:** Brauzer xotirasida (`localStorage`) saqlash.

## Texnologiyalar
* **HTML5**
* **CSS3** (CSS o‘zgaruvchilari, Grid/Flexbox, mavzu va fasl stillari)
* **Vanilla JavaScript** (HTML5 `Canvas` animatsiyasi, `localStorage`, eksport va autentifikatsiya mantiqi)

## Ishga tushirish
1. Loyiha fayllarini yuklab oling (`index.html`).
2. `index.html` faylini istalgan zamonaviy brauzerda (Chrome, Edge, Firefox) oching.
3. Sinov uchun standart **Admin** hisobi:
   * **Login:** `admin`
   * **Parol:** `admin123`
   * **Maxfiy so‘z:** `root`

## Eslatma
Loyiha o‘quv va namoyish maqsadida yaratilgan. Ma’lumotlar foydalanuvchi brauzerining `localStorage` xotirasida saqlanadi; real ishlab chiqarish (production) tizimlarida autentifikatsiya va parol xeshlash server (backend) tomonida (`bcrypt` / `Argon2` va `HTTPS`) amalga oshirilishi lozim.