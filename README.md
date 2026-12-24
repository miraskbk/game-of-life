# Game of Life

Conway's Game of Life in C++ with raylib.


## Rules

- A live cell with 2 or 3 live neighbours survives.
- A dead cell with exactly 3 live neighbours comes alive.
- Every other cell is dead in the next generation.



## Build and run (macOS)

```bash
brew install cmake raylib
git clone https://github.com/miraskbk/game-of-life.git
cd game-of-life
cmake -B build
cmake --build build
./build/game-of-life
```

## Controls

| Key | Action |
|---|---|
| Space | Pause / resume |
| Esc | Quit |

