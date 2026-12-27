# CMake: Presets, Warnings and Sanitizers (Part 5)

The code for [this article](https://sachinhandiekar.com/blog/cmake-part-5-presets-warnings-sanitizers).

| Folder | What it is |
| --- | --- |
| [shop/](shop/) | The project at the end of this part |
| [solution/](solution/) | The project with the exercise done |

## Build

```bash
cd shop
cmake --list-presets
cmake --workflow --preset ci
```

You need [Ninja](https://ninja-build.org/) as well as CMake.
