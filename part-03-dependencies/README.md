# CMake: Using Other People's Libraries (Part 3)

The code for [this article](https://sachinhandiekar.com/blog/cmake-part-3-dependencies).

| Folder | What it is |
| --- | --- |
| [shop/](shop/) | The project at the end of this part |

## Build

```bash
cd shop
cmake -S . -B build
cmake --build build --parallel
./build/app/shop
```
