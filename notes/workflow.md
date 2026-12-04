# Development Workflow

A quick reference guide for developing, building,
testing and publishing Advent of Code solutions.

All commands are executed from the project root
unless stated otherwise.

## 1. Starting a Development Session

Check the current repository status:

```bash
git status
```

Retrieve changes from GitHub:

```bash
git pull
```

## 2. Creating a New Daily Solution

Create the directory and required files:

```bash
mkdir -p 2026/day02
touch 2026/day02/main.c
touch 2026/day02/input.txt
touch 2026/day02/example.txt
```

Register the new executable in `2026/CMakeLists.txt`:

```cmake
add_executable(aoc2026_day02 day02/main.c)
```

Populate the input files and implement the solution.

## 3. Configuring CMake

```bash
cmake -S . -B build -G "Unix Makefiles" -DCMAKE_BUILD_TYPE=Debug
```

Required when initially setting up the project or
explicitly reconfiguring the build system.

## 4. Building

### 4.1. Build All Targets

```bash
cmake --build build
```

### 4.2. Build a Specific Target

```bash
cmake --build build --target aoc2026_day01
```

Rebuild whenever the source code changes.

## 5. Running

### 5.1. Run with Example Input

```bash
./build/2026/aoc2026_day01 2026/day01/example.txt
```

### 5.2. Run with Puzzle Input

```bash
./build/2026/aoc2026_day01 2026/day01/input.txt
```

Changing the input file does not require rebuilding.

## 6. Committing and Publishing

Check repository status:

```bash
git status
```

Review unstaged changes:

```bash
git diff
```

Stage changes:

```bash
git add .
```

Review staged changes:

```bash
git diff --staged
```

Create a commit:

```bash
git commit -m "2026 Day 01 - Complete Part 1"
```

Push to GitHub:

```bash
git push
```

Verify the repository is synchronised:

```bash
git status
```

## 7. Everyday Workflow

```bash
git pull

# Modify source code

cmake --build build --target aoc2026_day01

./build/2026/aoc2026_day01 2026/day01/example.txt

./build/2026/aoc2026_day01 2026/day01/input.txt

git status
git diff
git add .
git diff --staged
git commit -m "Descriptive commit message"
git push
```

## 8. Important Reminders

- Rebuild after modifying source code.
- Test with example input before actual puzzle input.
- Review changes before committing.
- Never commit puzzle input files.
- Never commit generated build files.
- Update README.md when completing a puzzle.
- Update learning notes when learning new commands.
- Commit small, meaningful changes regularly.

## 9. Starting a New Day

1. Pull the latest changes.

   ```bash
   git pull
   ```

2. Create the new day's directory and files.

   ```bash
   mkdir -p 2026/day02
   touch 2026/day02/{main.c,input.txt,example.txt}
   ```

3. Register the executable in `2026/CMakeLists.txt`.

   ```cmake
   add_executable(aoc2026_day02 day02/main.c)
   ```

4. Write the C solution and populate the input files.

5. Build the project.

   ```bash
   cmake --build build
   ```

6. Run and test the solution.

   ```bash
   ./build/2026/aoc2026_day02 2026/day02/example.txt
   ./build/2026/aoc2026_day02 2026/day02/input.txt
   ```

7. Repeat the edit, build and run cycle until complete.

8. Update puzzle progress in `README.md`.

9. Commit and push.

   ```bash
   git status
   git add .
   git diff --staged
   git commit -m "2026 Day 02 - Complete both parts"
   git push
   ```

### 9.1. Workflow Summary

Pull → Create → Register → Code → Build → Test → Commit → Push

**Note:** Manual CMake configuration is not required when adding
a new day. CMake automatically regenerates the build system
when building.

## Useful References

- [Git Notes](git.md)
- [CMake Notes](cmake.md)