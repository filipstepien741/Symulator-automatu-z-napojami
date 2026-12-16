# Symulator automatu z napojami

Projekt zaliczeniowy z przedmiotu **Zaawansowane Programowanie Obiektowe**.
Język: **C++17**, budowanie: **CMake**, testy: **GoogleTest**.

Docelowo program będzie symulował automat z napojami działający jako maszyna stanów:
wybór produktu, płatność, wydawanie reszty oraz stany awaryjne (brak towaru, brak monet),
z asortymentem wczytywanym z pliku.

## Stan projektu

| Wersja | Zawartość |
|---|---|
| **v0.1.0** | szkielet projektu: konfiguracja CMake, przykładowa klasa z testami, pipeline testowy i pipeline wydania |


## Uruchomienie gotowego programu (paczka z wydania)

1. Pobrać paczkę z zakładki **Releases**:
   `automat-vX.Y.Z-windows.zip` (Windows 10/11 x64) lub `automat-vX.Y.Z-linux.zip` (Linux x64).
2. Rozpakować archiwum.
3. Uruchomić program: Windows – `automat.exe`, Linux – `./automat`.

## Budowanie ze źródeł

Wymagane: CMake ≥ 3.16 i kompilator C++17 (MSVC, GCC lub Clang).
GoogleTest jest pobierany automatycznie podczas konfiguracji.

```bash
cmake -S . -B build
cmake --build build --config Release
```

## Uruchomienie testów

Jednym poleceniem (po zbudowaniu):

```bash
ctest --test-dir build -C Release --output-on-failure
```

## CI/CD

- **Testy** (`.github/workflows/ci.yml`) – przy każdym pushu i Pull Requeście do `main`
  projekt jest budowany i testowany.
- **Wydanie** (`.github/workflows/release.yml`) – po wypchnięciu tagu `vX.Y.Z`
  pipeline buduje program dla Windows i Linuxa, uruchamia testy, pakuje go do `.zip`
  i publikuje w GitHub Releases.