# Practice Problems

A small collection of C/C++ practice programs covering core topics like arrays, strings, threading, socket communication, GTK UI basics, and simple algorithms.

## Repository Contents

| File | Language | Topic |
|---|---|---|
| `array.c`, `array.h` | C | Array operations and helper declarations |
| `string.c` | C | String handling exercises |
| `print_bytes.c` | C | Memory/byte-level inspection |
| `MAX_subarray.cpp` | C++ | Sliding window / max in subarrays |
| `Tic-Tac-Toe.c` | C | Console game logic |
| `Student_database.c` | C | Basic data management with structs/files |
| `thred.c` | C | Intro multithreading examples |
| `pthred_prime_sum.c` | C | Prime sum with POSIX threads |
| `pthread_consumer&producer.c` | C | Producer-consumer synchronization |
| `server.c`, `client.c` | C | TCP socket server/client exercises |
| `GTK_counter.c` | C + GTK | GTK counter UI |
| `GTK_convert_to_interger.c` | C + GTK | GTK string-to-integer UI |

> Note: File names are kept as originally authored.

## Quick Start

### 1) Compile non-GTK C programs

```bash
gcc -Wall -Wextra -O2 -o program_name source_file.c -lpthread
```

Use `-lpthread` only for threading programs.

### 2) Compile C++ program

```bash
g++ -Wall -Wextra -O2 -o max_subarray MAX_subarray.cpp
```

### 3) Compile GTK programs

```bash
gcc GTK_counter.c -o gtk_counter $(pkg-config --cflags --libs gtk+-3.0)
gcc GTK_convert_to_interger.c -o gtk_convert_to_integer $(pkg-config --cflags --libs gtk+-3.0)
```

If GTK is not installed, install GTK 3 development packages for your OS first.

## Suggested Learning Path

1. Start with `array.c`, `string.c`, and `print_bytes.c`.
2. Move to `Tic-Tac-Toe.c` and `Student_database.c` for larger logic flow.
3. Practice concurrency with `thred.c`, `pthred_prime_sum.c`, and `pthread_consumer&producer.c`.
4. Explore networking with `server.c` and `client.c`.
5. Finish with GUI programs in `GTK_counter.c` and `GTK_convert_to_interger.c`.

## Improvements You Can Add

- Add a `Makefile` with named targets for each program.
- Add sample input/output blocks for every file.
- Add a short explanation of algorithmic complexity where relevant.
- Split examples into folders (`basics/`, `threads/`, `network/`, `gtk/`).

## Author

**Akhilesh Dandavati**  
Email: [akhileshdandavati@gmail.com](mailto:akhileshdandavati@gmail.com)
