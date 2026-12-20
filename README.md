# Singular Value Decomposition (SVD) project

Final Project for Advanced Methods for Scientific Computing course of the Master on High Performance Computing at Politecnico di Milano. Which consists on a parallel C++ implementation of Singular Value Decomposition (SVD) for images.

## Build
To compile and run the project, you need to have CMake installed. Then, you can follow these commands:
```bash
mkdir build && cd build
cmake ..
make
./svd
```

## Structure
The project is structured as follows:
```
CMakeLists.txt
README.md
include/                 header files
  Matrix.hpp
src/                     source files
  Matrix.cpp
  main.cpp
  stb/                   third-party headers
```

## Third-party code
The files `src/stb/stb_image.h` and `src/stb/stb_image_write.h` were **not written by me**. They are the single-header libraries `stb_image` (v2.34) and `stb_image_write` (v1.19) by Sean Barrett and contributors, taken unmodified from https://github.com/nothings/stb (public domain / MIT). They are used only to read and write image files.
