# CMake: Install, Package and Automate (Part 6)

The code for [this article](https://sachinhandiekar.com/blog/cmake-part-6-install-and-package).

| Folder | What it is |
| --- | --- |
| [shop/](shop/) | The project at the end of this part |
| [till/](till/) | A separate project that uses the installed library |

## Build

```bash
cd shop
cmake --preset release
cmake --build --preset release
cmake --install build/release --prefix ../installed
```

Then use the installed library from the other project:

```bash
cd ../till
cmake -S . -B build -DCMAKE_PREFIX_PATH="$PWD/../installed"
cmake --build build
./build/till
```

`shop/.github/workflows/build.yml` is an example. GitHub runs only the workflows at the top of a repository, so copy it there in your own project.

You need [Ninja](https://ninja-build.org/) as well as CMake.
