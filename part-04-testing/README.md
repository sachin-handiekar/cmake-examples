# CMake: Testing with CTest and Catch2 (Part 4)

The code for [this article](https://sachinhandiekar.com/blog/cmake-part-4-testing).

| Folder | What it is |
| --- | --- |
| [shop/](shop/) | The project at the end of this part |
| [solution/](solution/) | The project with the exercise done |

## Build

```bash
cd shop
cmake -S . -B build
cmake --build build --parallel
ctest --test-dir build --output-on-failure
```
