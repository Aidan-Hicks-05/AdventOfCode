# CMake Notes

A personal reference guide for learning CMake.

## 1. Introduction

CMake is a cross-platform build configuration tool
that generates build systems for software projects.

## 2. Key Terminology

| Term | Definition |
|---|---|
| CMake | A build system generator. |
| CMakeLists.txt | A file containing CMake configuration instructions. |
| Compiler | A tool that translates source code into machine code. |
| Target | An executable, library or other build target. |
| Build directory | A directory containing generated build files. |

## 3. Development Environment

### 3.1. Required Development Tools

| Tool | Description |
|---|---|
| CMake | Generates build system instructions. |
| Make | Executes build instructions and manages dependencies. |
| GCC | Compiles and links C source code. |
| GDB | Debugs executable programs. |

### 3.2. Installing Development Tools on Ubuntu

Update the package index:

```bash
sudo apt update
```

Install the required development tools:

```bash
sudo apt install build-essential cmake gdb
```

### 3.3. Checking Installed Versions

```bash
gcc --version
cmake --version
make --version
gdb --version
```

### 3.4. Build Tool Workflow

CMake reads the project's CMakeLists.txt configuration
and generates instructions for a build system.

The build system invokes the compiler and linker
to produce executable programs.

```text
CMakeLists.txt
      |
    CMake
      |
     Make
      |
     GCC
      |
  Executable
```

### 3.5. Key Concepts

| Term | Definition |
|---|---|
| Configuration | Defining project settings and requirements. |
| Generation | Creating build system instructions. |
| Compilation | Translating source code into object code. |
| Linking | Combining object files and libraries into an executable. |
| Build | The overall process of producing software from source code. |

### 3.6. Important Rules

- CMake is a build system generator, not a compiler.
- CMake supports multiple build systems and compilers.
- Generated build files should not be committed to Git.
- Project configuration files should be committed to Git.

## 4. Configuring a CMake Project

### 4.1. Minimum CMake Version

```cmake
cmake_minimum_required(VERSION 3.16)
```

Specifies the minimum CMake version required to
configure the project.

### 4.2. Project Declaration

```cmake
project(AdventOfCode LANGUAGES C)
```

Defines the project name and the programming
languages used by the project.

### 4.3. Language Standard

```cmake
set(CMAKE_C_STANDARD 17)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)
```

| Variable | Description |
|---|---|
| `CMAKE_C_STANDARD` | Requested C language standard. |
| `CMAKE_C_STANDARD_REQUIRED` | Prevents fallback to an older standard. |
| `CMAKE_C_EXTENSIONS` | Controls compiler-specific language dialects. |

### 4.4. Compiler Options

```cmake
if(CMAKE_C_COMPILER_ID MATCHES "GNU|Clang")
    add_compile_options(-Wall -Wextra -Wpedantic)
endif()
```

| Flag | Description |
|---|---|
| `-Wall` | Enables common compiler warnings. |
| `-Wextra` | Enables additional compiler warnings. |
| `-Wpedantic` | Warns about certain language standard violations. |

### 4.5. Subdirectories

```cmake
add_subdirectory(2026)
```

Processes the CMakeLists.txt file inside the
specified subdirectory.

Allows large projects to be divided into smaller,
more manageable components.

### 4.6. Executable Targets

```cmake
add_executable(<target-name> <source-files>...)
```

Defines an executable target and the source files
required to build it.

Example:

```cmake
add_executable(aoc2026_day01 day01/main.c)
```

## 5. Configuring and Building

### 5.1. Configure a Project

```bash
cmake -S . -B build -G "Unix Makefiles" -DCMAKE_BUILD_TYPE=Debug
```

| Argument | Description |
|---|---|
| `-S` | Specifies the source directory. |
| `-B` | Specifies the build directory. |
| `-G` | Specifies the build system generator. |
| `-D` | Defines a CMake cache variable. |

Configuration and generation prepare the build
system but do not compile the source code.

### 5.2. Build a Project

```bash
cmake --build build
```

Invokes the generated build system to compile
and link the project's targets.

### 5.3. Run an Executable

```bash
./build/2026/aoc2026_day01
```

The executable is generated within the build
directory, rather than the source directory.

### 5.4. Key Terminology

| Term | Definition |
|---|---|
| Target | A buildable component, such as an executable or library. |
| Generator | Determines which type of build system CMake generates. |
| Source directory | Directory containing source code and configuration. |
| Build directory | Directory containing generated build files. |
| CMake cache | Stored configuration variables and detected settings. |
| Object file | Compiled source code awaiting linking. |
| Executable | A program that can be executed. |

### 5.5. Important Rules

- CMake configuration and compilation are separate stages.
- Use out-of-source builds to keep source directories clean.
- Commit CMakeLists.txt files to Git.
- Do not commit generated build directories.
- Enable compiler warnings to help identify mistakes.

### 5.6. Building Individual Targets

```bash
cmake --build build --target aoc2026_day01
```

Builds a specific target and its dependencies rather
than building every target in the project.

### 5.7. Incremental Builds

```bash
cmake --build build
```

The build system determines which source files have
changed and rebuilds the necessary components.

It is not necessary to manually configure CMake again
after every modification to a source file.

### 5.8. Running Executables with Arguments

```bash
./build/2026/aoc2026_day01 2026/day01/input.txt
```

Command-line arguments are passed to the executable
at runtime, rather than during compilation.

Changing the input file does not require recompilation.

## Useful References

- [CMake Documentation](https://cmake.org/documentation/)