# Bug's Treasure Hunt: a small game in C++

The code from each chapter of the video. Every folder holds a complete, working `hunt.cpp`.

| Folder | Video chapter | New ideas |
|---|---|---|
| `1-hello` | 1. Setting up | `#include`, `main`, `std::cout` |
| `2-variables` | 2. Variables | `int` |
| `3-decisions` | 3. Making decisions | `char`, `std::cin`, `while`, `if` |
| `4-map` | 4. Drawing the map | `std::vector`, `std::string`, `for` |
| `5-functions` | 5. Warmer, colder | functions |
| `6-walls` | 6. Breaking it on purpose | checking first with `&&` |
| `7-hidden-treasure` | 7. Hiding the treasure | `std::random_device`, `%` |

## Run it

You need a C++ compiler. In a chapter's folder:

    g++ -std=c++17 hunt.cpp -o hunt
    ./hunt

Type w, a, s or d, then press Enter. Press Ctrl+C to stop.

`5-functions` lets Bug walk off the map. That's the bug chapter 6 fixes.
