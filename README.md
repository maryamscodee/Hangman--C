# Hangman Game in C

A console-based Hangman game developed in C with interactive gameplay, colored output, and multiple modes.

## Features

* Random word selection from multiple categories (fruits, countries, movies, etc.)
* Two-player mode (custom word input)
* Colored console output for better user experience
* Loading animation and styled title screen
* ASCII-based Hangman drawing
* Replay option after game ends

## Technologies Used

* C Programming Language
* Standard Libraries (`stdio.h`, `stdlib.h`, `string.h`, `time.h`)
* `windows.h` for console colors

## ▶How to Run

### Step 1: Compile the program

```bash
gcc hangman.c -o hangman
```

### Step 2: Run the program

```bash
./hangman
```
## Note

* This project uses `windows.h` for colored output, so it is designed for **Windows OS**.
* It may not work properly on Linux/Mac without modifications.

## Game Rules

* Guess the hidden word one letter at a time.
* Each wrong guess draws a part of the hangman.
* You are allowed **6 incorrect guesses**.
* Repeated guesses are counted as wrong attempts.
* Complete the word before the hangman is fully drawn to win.

##  Sample Gameplay

![load page](image.png)
![gameplay](image-1.png)

## Future Improvements

* Add difficulty levels
* Improve input validation
* Make it cross-platform (Linux/Mac support)
* Add scoring system

## Author
* Maryam
