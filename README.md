# Mini_Libc

Mini_Libc este o implementare minimală a unei biblioteci C standard (libc) și a unui runtime simplificat pentru Linux pe arhitectura x86_64. Acest proiect este destinat scopurilor educaționale și demonstrează cum pot fi implementate funcționalități de bază ale unei biblioteci C folosind apeluri de sistem (syscalls).

## Structura proiectului

- **crt/**: Conține codul de inițializare (startup) necesar pentru a porni un program, inclusiv `__libc_start_main.c` și `start.asm`.
- **include/**: Fișiere header care definesc interfețele publice și interne ale bibliotecii.
  - **internal/**: Conține definiții interne, inclusiv pentru apeluri de sistem și gestionarea memoriei.
- **io/**: Implementări pentru operații de intrare/ieșire, cum ar fi `open`, `read`, `write`, `puts`.
- **mm/**: Funcții pentru gestionarea memoriei, inclusiv un alocator simplu (`malloc`) și suport pentru `mmap`.
- **process/**: Funcții pentru gestionarea proceselor, cum ar fi `exit`.
- **stat/**: Funcții pentru manipularea informațiilor despre fișiere, cum ar fi `stat` și `fstat`.
- **string/**: Funcții pentru manipularea șirurilor de caractere.
- **Makefile**: Script pentru compilarea bibliotecii și generarea arhivei statice `libc.a`.

## Cerințe

- **GNU Make**: Pentru a automatiza procesul de compilare.
- **GCC**: Compilatorul utilizat pentru fișierele sursă C.
- **NASM**: Asamblorul utilizat pentru fișierul `start.asm`.

## Instrucțiuni de compilare

Pentru a compila biblioteca, rulează următoarea comandă în directorul rădăcină al proiectului:

```bash
make
```

Aceasta va genera fișierul `libc.a`, o arhivă statică ce poate fi utilizată pentru a linka programe care folosesc Mini_Libc.

Pentru a curăța fișierele generate, rulează:

```bash
make clean
```

## Limitări

- Proiectul este minimal și nu implementează toate funcționalitățile unei biblioteci C standard.
- Este destinat exclusiv arhitecturii x86_64 pe Linux.
- Nu este potrivit pentru utilizare în producție.

