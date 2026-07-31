


# ⌨️ Typing Speed Test in C

![C](https://img.shields.io/badge/Language-C-blue?logo=c)
![GCC](https://img.shields.io/badge/Compiler-GCC-orange?logo=gnu)
![Platform](https://img.shields.io/badge/Platform-Terminal-lightgrey)
![Status](https://img.shields.io/badge/Status-Complete-brightgreen)

**Tags:** `C` `Programming` `Typing-Speed-Test` `WPM` `Terminal` `CLI` `Beginner-Project` `GCC`

A simple terminal-based **typing speed test written in C** that measures how quickly a user types and calculates their speed in **words per minute (WPM)**.

## 🚀 Features

- Measures typing time directly in the terminal
- Counts the number of words entered
- Handles multiple spaces and tabs between words
- Calculates typing speed in WPM
- Displays speed to two decimal places

## 🛠️ How It Works

1. Run the program.
2. Enter `1` when you're ready to start.
3. Type your text after the `Text:` prompt.
4. Press Enter when you're finished.
5. Your typing speed is calculated using:

   `WPM = Number of Words / Time Taken in Minutes`

## 💻 Compile and Run

Compile the program using GCC:

```bash
gcc speed_test.c -o speed_test
```

Then run it:

```bash
./speed_test
```

## 📌 Example

```text
Typing speed test!
Are you ready? (0/1): 1
Text: The quick brown fox jumps over the lazy dog
Speed: 54.00 WPM
```

## 🧠 Concepts Used

- C functions
- Character arrays and strings
- Loops and conditionals
- `fgets()` for input
- `strlen()` from `<string.h>`
- `time()`, `difftime()`, and `time_t` from `<time.h>`
- Word-counting logic

## 📂 Project Structure

```text
speed_test/
├── speed_test.c
└── README.md
```

## 📝 Note

The program uses `time()` to measure elapsed time in seconds, so longer typing tests will give more meaningful and precise WPM results.

## 🏷️ Topics

`c` · `typing-speed` · `wpm` · `terminal` · `cli` · `gcc` · `beginner-project` · `c-programming`

## ⭐ About

A small C project built to practice working with **strings, functions, user input, word counting, and time measurement** while creating a practical terminal application.
