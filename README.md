# Data Structures — Course Labs & Project

## Overview

**Data structures and algorithms** practice in **C++**: labs (linked structures, trees, complexity practice) and team project work under folders such as **`project/`** and roll-number–named bundles.

## Technologies

C++ · (Visual Studio / VS Code / GCC per your environment)

## Features

- Incremental labs (`Lab 1` … `Lab 12`, etc.)  
- Bonus and homework folders as assigned  
- A consolidated **`project/`** submission when present  

## How to run

1. Open the **`.sln`** or `CMakeLists.txt` if provided; otherwise compile individual sources:

   ```bash
   g++ -std=c++17 -O2 main.cpp -o lab
   ```

2. Run from the lab directory so **relative input files** resolve.

Exact entry points differ per lab—use the `main` file or IDE startup project indicated in each folder.

## Learning outcomes

- Chose structures (**lists, stacks, trees, heaps, hash maps**) to match access patterns  
- Analyzed **time and space complexity** for operations used in each lab  
- Built toward a small **multi-file** project with separation of interface and implementation  
