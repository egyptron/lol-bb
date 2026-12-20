# lol-bb

A simple C++ hello-world application that runs on Windows (and anywhere else with a C++17 compiler).

## Requirements

- Windows 10/11
- One of:
  - **Visual Studio 2019/2022** with the "Desktop development with C++" workload (includes CMake)
  - **MinGW-w64** (g++) + CMake

## Build & Run

### With CMake (Visual Studio)

```powershell
cmake -S . -B build
cmake --build build --config Release
.\build\Release\lol-bb.exe
```

### With MinGW g++ directly

```powershell
g++ -std=c++17 main.cpp -o lol-bb.exe
.\lol-bb.exe
```

## What it does

- Prints a greeting
- Asks for your name and greets you
- Pauses before exiting on Windows so the console window doesn't close instantly
