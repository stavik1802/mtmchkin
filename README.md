Mtmchkin – Console Card-Roguelike (C++)

Turn-based, deck-driven dungeon run for a small party of adventurers. Each round, players take turns drawing the next card from a cyclic deck of encounters: monsters (`Goblin`, `Vampire`, `Dragon`), events (`Treasure`, `Pitfall`, `Barfight`, `Fairy`), a `Merchant`, or a composite `Gang` of monsters. Players progress independently based on their class (`Rogue`, `Wizard`, `Fighter`) and stats. The game ends when all players either reach victory or are knocked out; a leaderboard reflects standings after each round.

## Build

You can compile using any C++17 compiler. Examples below.

### Windows (PowerShell, using g++)
```bash
# From the repository root
mkdir -Force build
cd build
g++ -std=c++17 -O2 -I.. \
  ..\tool\main.cpp \
  ..\Mtmchkin.cpp \
  ..\HealthPoints.cpp \
  ..\utilities.cpp \
  ..\Players\Player.cpp ..\Players\Fighter.cpp ..\Players\Rogue.cpp ..\Players\Wizard.cpp \
  ..\Cards\Card.cpp ..\Cards\Battle.cpp ..\Cards\Goblin.cpp ..\Cards\Vampire.cpp ..\Cards\Dragon.cpp \
  ..\Cards\Merchant.cpp ..\Cards\Treasure.cpp ..\Cards\Pitfall.cpp ..\Cards\Barfight.cpp ..\Cards\Fairy.cpp ..\Cards\Gang.cpp \
  -o mtmchkin.exe
```

### Linux/macOS (bash, using g++)
```bash
mkdir -p build
cd build
g++ -std=c++17 -O2 -I.. \
  ../tool/main.cpp \
  ../Mtmchkin.cpp \
  ../HealthPoints.cpp \
  ../utilities.cpp \
  ../Players/Player.cpp ../Players/Fighter.cpp ../Players/Rogue.cpp ../Players/Wizard.cpp \
  ../Cards/Card.cpp ../Cards/Battle.cpp ../Cards/Goblin.cpp ../Cards/Vampire.cpp ../Cards/Dragon.cpp \
  ../Cards/Merchant.cpp ../Cards/Treasure.cpp ../Cards/Pitfall.cpp ../Cards/Barfight.cpp ../Cards/Fairy.cpp ../Cards/Gang.cpp \
  -o mtmchkin
```

If you are using CLion, create a CMake target including the sources above and set `tool/main.cpp` as the entry point.

### CMake

This project includes `CMakeLists.txt`.
```bash
mkdir -p build
cd build
cmake ..
cmake --build . --config Release
```
The resulting binary will be placed under the build directory (path varies by generator/config).

## Run

Place a `deck.txt` file in the working directory (the folder you run the binary from), then run:

- Windows:
```bash
./mtmchkin.exe
```
- Linux/macOS:
```bash
./mtmchkin
```

The game runs up to 100 rounds or until all players finish (win/KO). A leaderboard prints after each round.

## Input/Output

Prompts at startup:

1) Team size: integer in [2, 6]. Re-prompts on invalid input.
2) Players: for each player, enter `Name Class` on one line.
   - Name: alphabetic only (A–Z, a–z), up to 15 characters
   - Class: one of `Rogue`, `Wizard`, `Fighter`

During play, encounters and the leaderboard are printed automatically.

## Deck file format (`deck.txt`)

- One token per line
- Supported single cards: `Goblin`, `Vampire`, `Dragon`, `Merchant`, `Treasure`, `Pitfall`, `Barfight`, `Fairy`
- `Gang` starts a group of monsters and must be closed by `EndGang`
  - Inside a gang: only `Goblin`, `Vampire`, `Dragon` (one per line)
  - A `Gang` counts as a single card for deck size; its members do not
- Minimum deck size (counting each `Gang` as one): 5

Errors while loading the deck print:
- `Deck File Error: File not found`
- `Deck File Error: File format error in line X`
- `Deck File Error: Deck size is invalid`

### Examples

Valid deck:
```text
Goblin
Treasure
Gang
Goblin
Vampire
Dragon
EndGang
Merchant
Fairy
```

Invalid deck examples:
- `Gang` without a matching `EndGang`
- Unknown token (e.g., `Zombie`)
- `Gang` containing non-monster cards (e.g., `Treasure`)
- Fewer than 5 cards (counting each `Gang` as one)

## Example session

```text
Please enter the size of the team:
3
Please enter player details:
Alice Rogue
Bob Wizard
Cara Fighter
```

## Project layout

- `tool/main.cpp`: program entry point
- `Mtmchkin.h/.cpp`: core loop, deck parsing, prompts
- `Mtmchkin.h/.cpp`: core loop, deck parsing, prompts
- `HealthPoints.h/.cpp`: health points value object and operations
- `utilities.h/.cpp`: shared helpers/utilities
- `Players/`: `Player`, `Fighter`, `Rogue`, `Wizard`
- `Cards/`: base `Card`, `Battle`, monsters and event cards including `Gang`
- `Exception.h`: deck loading error types
- `inputs/`: sample decks and expected I/O for manual testing
- `tests/`: expected outputs for reference
- `CMakeLists.txt`: build configuration
 - `Queue.h`: templated queue utility (header-only)

## Notes

- Working directory must contain `deck.txt`
- Max rounds: 100 (set in `tool/main.cpp`)
- Default deck filename at runtime is `deck.txt` (see `tool/main.cpp`).

