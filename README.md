# Minimal CMake Project

A minimal CMake project demonstrating installation of YAML-CPP and ADIOS2
libraries.

## Build Instructions

```bash
cmake -S . -B build
cmake --build build -j
```

## Run

```bash
./build/minimal_example
```

## Options

- `SPECFEM_ENABLE_ADIOS2`: Enable ADIOS2 support (default: ON)
