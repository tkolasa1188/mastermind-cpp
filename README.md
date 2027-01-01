# Mastermind (C++)

A console version of the code-breaking board game Mastermind. The computer picks a secret 4-color code, and you have 10 guesses to crack it.

I built this on my own as a class project in April 2025.

```
Guess (RGBPVY): rgrr

+-----------------+======+
| [R] [G] [R] [R] | XOO- |
+-----------------+======+
```

## How to play

Type four letters, like `rgby`. Upper or lower case both work, and colors can repeat.

The colors are `R`, `G`, `B`, `P`, `V` and `Y`.

After each guess you get four result pegs:

| Peg | Meaning |
| --- | --- |
| `X` | Right color in the right spot |
| `O` | Right color in the wrong spot |
| `-` | No match |

The `X`s always come first, so the order doesn't tell you which spot is right.

You can also type a command instead of a guess:

| Command | What it does |
| --- | --- |
| `Q` | Quit |
| `C` | Show the secret code |
| `T` | Set your own secret code, for testing |

## How to run it

**Visual Studio 2022:** open `MasterMind.vcxproj` and press Ctrl+F5.

**Linux or macOS:**

```
g++ -std=c++17 *.cpp -o mastermind
./mastermind
```

## How it's organized

| Class | Job |
| --- | --- |
| `Game` | Runs the turns, checks input and handles commands |
| `Board` | Draws one row: a guess and its result |
| `Code` | Generates and stores a 4-color code |
| `CodePeg` | One colored peg |
| `Result` | Scores a guess against the secret code |
| `ResultPeg` | One result peg |

## The tricky part

Repeated colors make scoring harder than it looks. If the code is `RRGB` and you guess `RGRR`, only two of your three `R`s should count.

`Result` handles this in two passes. It finds the exact matches first and marks them as used. Then it looks for right colors in the wrong spots, marking each code peg as it's matched so it can't count twice.
