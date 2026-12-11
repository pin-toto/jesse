# Jesse

Jesse is a lightweight cross-platform command-line assistant written in C++.

The project focuses on simplicity, modular design, and low resource usage.

Repository:
https://github.com/pin-toto/jesse

---

## Features

- Lightweight C++ command-line assistant
- Cross-platform support
- Command Registry system
- Modular command structure
- Core and SuperCore architecture
- Terminal control commands
- Random number generation
- Dice command
- Time command
- Basic conversation commands

---

## Architecture

Jesse uses a layered command architecture:

```
             Jesse

               |
             Core
     (basic and simple commands)

               |
          SuperCore
     (advanced commands)

               |
           Registry
    (command registration system)
```

Commands are registered through the Registry system and executed dynamically.

---

## Project Structure

```
.
├── Makefile
└── src
    ├── adder.cpp
    ├── adder.h
    ├── commands
    │   ├── clear_screen.cpp
    │   ├── clear_screen.h
    │   ├── date_get.h
    │   ├── dice.cpp
    │   ├── dice.h
    │   ├── random.cpp
    │   └── random.h
    ├── core.cpp
    ├── core.h
    ├── main.cpp
    ├── registry.cpp
    ├── registry.h
    ├── super_core.cpp
    ├── super_core.h
    └── utils.h
```

---

## Build

### Linux / macOS

Install a C++ compiler with C++17 support.

Build:

```
make
```

Run:

```
./jesse
```

---

### Windows

Using MinGW:

```
make windows
```

Run:

```
jesse.exe
```

---

## Commands

Current built-in commands:

```
hello
hi
jesse
time
date
dice
clear
cls
help
exit
quit
```

---

## Requirements

- C++17 compatible compiler
- Make

No external libraries are required.

---

## License

This project is licensed under the MIT License.

See the LICENSE file for more information.

---

## Author

pin-toto
