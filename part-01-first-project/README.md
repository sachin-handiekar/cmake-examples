# CMake: Your First Project (Part 1)

The code for [this article](https://sachinhandiekar.com/blog/cmake-part-1-first-project).

| Folder | What it is |
| --- | --- |
| [shop/](shop/) | The project at the end of this part |
| [solution/](solution/) | The project with the exercise done |

## Build

```bash
cd shop
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build
./build/shop
```
