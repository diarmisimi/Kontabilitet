# MINI KONTABILITET

### Projekt në C++

**Lënda:** Veglat Bazë Softuerike  
**Fakulteti:** Fakulteti i Inxhinierisë Elektrike dhe Kompjuterike (FIEK)  
**Projekti 4** Menaxhimi i Kodit Burimor dhe Bashkëpunimi në GitHub

---

## 1. Përshkrimi i projektit

Mini Kontabilitet është një aplikacion i thjeshtë i zhvilluar në gjuhën programuese C++, i cili mundëson regjistrimin dhe menaxhimin bazë të të ardhurave dhe shpenzimeve.

Qëllimi kryesor i këtij projekti është krijimi i një programi që ndihmon përdoruesin të mbajë evidencë për transaksionet financiare, të shikojë të ardhurat dhe shpenzimet e regjistruara dhe të llogarisë bilancin përfundimtar.

Projekti është zhvilluar duke përdorur konceptet themelore të programimit në C++, përfshirë klasat, funksionet, vargjet, ciklet dhe kushtet.

Gjithashtu, gjatë zhvillimit është përdorur GitHub për menaxhimin e kodit burimor dhe bashkëpunimin ndërmjet anëtarëve të grupit.

## 2. Qëllimi dhe objektivat

Objektivat kryesore të projektit janë:

- Krijimi i një aplikacioni të thjeshtë për menaxhimin e financave.
- Regjistrimi i të ardhurave me përshkrimin dhe shumën përkatëse.
- Regjistrimi i shpenzimeve me përshkrimin dhe shumën përkatëse.
- Shfaqja e të gjitha transaksioneve të regjistruara.
- Llogaritja automatike e bilancit përfundimtar.
- Zbatimi praktik i njohurive të fituara në programimin C++.
- Zhvillimi bashkëpunues përmes GitHub, duke përdorur branches, commits, push, pull dhe pull requests.

## 3. Funksionalitetet kryesore

Programi përmban pesë funksionalitete kryesore:

### 3.1. Shtimi i të ardhurave

Përdoruesi mund të regjistrojë një të ardhur të re duke vendosur përshkrimin dhe shumën përkatëse.

Shembull:
- Përshkrimi: Paga mujore
- Shuma: 1000 euro

Të dhënat ruhen në vargjet përkatëse dhe numëruesi i të ardhurave rritet për çdo regjistrim të ri.

### 3.2. Shtimi i shpenzimeve

Përdoruesi mund të regjistrojë shpenzimet e tij duke vendosur përshkrimin dhe shumën.

Shembull:
- Përshkrimi: Blerje ushqimore
- Shuma: 150 euro

Shpenzimet ruhen veçmas nga të ardhurat, në mënyrë që të mund të menaxhohen dhe llogariten më lehtë.

### 3.3. Shfaqja e transaksioneve

Ky funksionalitet mundëson shfaqjen e të gjitha të ardhurave dhe shpenzimeve të regjistruara.

Programi i paraqet ato në dy kategori të ndara:
- Të ardhurat.
- Shpenzimet.

Nëse nuk është regjistruar asnjë transaksion, programi shfaq një mesazh informues.

### 3.4. Llogaritja e bilancit

Programi mbledh të gjitha të ardhurat dhe të gjitha shpenzimet e regjistruara.

Bilanci përfundimtar llogaritet me formulën:

**Bilanci = Totali i të ardhurave − Totali i shpenzimeve**

Në fund, programi shfaq:
- Totalin e të ardhurave.
- Totalin e shpenzimeve.
- Bilancin përfundimtar.

### 3.5. Dalja nga programi

Përdoruesi mund ta mbyllë programin duke zgjedhur opsionin 0 nga menyja kryesore.

## 4. Si funksionon kodi?

Programi është organizuar përmes një klase kryesore me emrin `Kontabilitet`.

Kjo klasë përmban të dhënat dhe funksionet që nevojiten për menaxhimin e të ardhurave, shpenzimeve, transaksioneve dhe bilancit.

### 4.1. Klasa Kontabilitet

Klasa përmban këto variabla private:

- `teArdhurat[100]` – ruan shumat e të ardhurave.
- `shpenzimet[100]` – ruan shumat e shpenzimeve.
- `pershkrimiTeArdhurave[100]` – ruan përshkrimet e të ardhurave.
- `pershkrimiShpenzimeve[100]` – ruan përshkrimet e shpenzimeve.
- `nrTeArdhurave` – numëron të ardhurat e regjistruara.
- `nrShpenzimeve` – numëron shpenzimet e regjistruara.

Variablat janë deklaruar si private për të ruajtur të dhënat brenda klasës dhe për t'i menaxhuar ato përmes funksioneve publike.

### 4.2. Funksionet e klasës

Klasa përmban këto funksione publike:

| Funksioni | Përshkrimi |
|---|---|
| `shtoTeArdhura()` | Regjistron të ardhura të reja. |
| `shtoShpenzim()` | Regjistron shpenzime të reja. |
| `shfaqTransaksionet()` | Shfaq të gjitha të ardhurat dhe shpenzimet. |
| `llogaritBilancin()` | Llogarit bilancin përfundimtar. |

### 4.3. Konstruktor i klasës

Konstruktori `Kontabilitet()` përdoret për inicializimin e numëruesve.

Në fillim të programit, të dy numëruesit vendosen në vlerën zero, sepse ende nuk është regjistruar asnjë e ardhur apo shpenzim.

### 4.4. Menyja kryesore dhe funksionimi i saj

Në funksionin `main()` krijohet një objekt i klasës `Kontabilitet`, përmes të cilit thirren funksionet e programit.

Menyja kryesore përdor një cikël `do-while`, i cili mundëson që programi të vazhdojë të funksionojë derisa përdoruesi të zgjedhë opsionin për dalje.

Për zgjedhjen e funksionit përdoret struktura `switch-case`.

Menyja përmban këto opsione:

1. Shto të ardhura.
2. Shto shpenzim.
3. Shfaq transaksionet.
4. Llogarit bilancin.
0. Dil nga programi.

Në varësi të zgjedhjes së përdoruesit, thirret funksioni përkatës.

## 5. Struktura e projektit

Projekti është ndarë në disa fajlla për ta bërë kodin më të organizuar dhe për të mundësuar ndarjen e punës ndërmjet anëtarëve të grupit.

```text
Kontabilitet/
│
├── Header Files/
│   └── kontabilitet.h
│
├── Source Files/
│   ├── Kontabilitet.cpp
│   ├── te_ardhurat.cpp
│   ├── shpenzimet.cpp
│   ├── transaksionet.cpp
│   └── bilanci.cpp
│
└── README.md
```

### Përshkrimi i fajllave

- **kontabilitet.h** – përmban deklarimin e klasës `Kontabilitet`, variablat dhe deklarimet e funksioneve.
- **Kontabilitet.cpp** – përmban konstruktorin e klasës dhe funksionin `main()`, i cili menaxhon menynë kryesore.
- **te_ardhurat.cpp** – përmban funksionin për regjistrimin e të ardhurave.
- **shpenzimet.cpp** – përmban funksionin për regjistrimin e shpenzimeve.
- **transaksionet.cpp** – përmban funksionin për shfaqjen e transaksioneve.
- **bilanci.cpp** – përmban funksionin për llogaritjen e bilancit përfundimtar.

## 6. Ndarja e punës ndërmjet anëtarëve

Projekti është zhvilluar në mënyrë bashkëpunuese, ku secili anëtar i grupit ka pasur përgjegjësi për një pjesë të veçantë të programit.

| Anëtari | Pjesa e zhvilluar | Fajlli | Funksioni |
|---|---|---|---|
| Diari Misimi | Regjistrimi i të ardhurave | `te_ardhurat.cpp` | `shtoTeArdhura()` |
| Albiona | Regjistrimi i shpenzimeve | `shpenzimet.cpp` | `shtoShpenzim()` |
| Elsa | Shfaqja e transaksioneve | `transaksionet.cpp` | `shfaqTransaksionet()` |
| Enes Peci | Llogaritja e bilancit | `bilanci.cpp` | `llogaritBilancin()` |

Përveç funksioneve individuale, projekti përmban edhe një klasë të përbashkët dhe një meny kryesore, të cilat mundësojnë lidhjen e të gjitha pjesëve në një program të vetëm.

## 7. Teknologjitë dhe mjetet e përdorura

Gjatë zhvillimit të projektit janë përdorur këto teknologji dhe mjete:

- **C++** – gjuhë programuese e përdorur për zhvillimin e aplikacionit.
- **Microsoft Visual Studio** – mjedisi i zhvillimit (IDE) ku është shkruar, ndërtuar dhe testuar kodi.
- **Git** – sistem për kontrollin e versioneve të kodit.
- **GitHub** – platformë për ruajtjen e kodit dhe bashkëpunimin ndërmjet anëtarëve të grupit.

## 8. Bashkëpunimi dhe menaxhimi i kodit në GitHub

Për menaxhimin e projektit është përdorur GitHub, ku është krijuar një repository i përbashkët me emrin `Kontabilitet`.

Secili anëtar ka punuar në një branch të veçantë, duke mundësuar zhvillimin paralel të pjesëve të ndryshme të programit.

Branch-et e përdorura:

- `branch-diar` – pjesa e të ardhurave.
- `branch-albiona` – pjesa e shpenzimeve.
- `branch-elsa` – pjesa e transaksioneve.
- `branch-enes` – pjesa e bilancit.
- `master` – dega kryesore ku është integruar projekti i plotë.

Gjatë punës janë përdorur këto operacione:

**Commit:** Për regjistrimin e ndryshimeve të bëra në kod.

**Push:** Për dërgimin e ndryshimeve nga kompjuteri në repository-n e GitHub.

**Pull:** Për marrjen

**Merge:** Për integrimin e branch-es në një program të vetëm
