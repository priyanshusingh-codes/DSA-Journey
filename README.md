# DSA Journey

A personal, hands-on journey through **Data Structures and Algorithms using C++**. This repository contains lecture notes in code form, examples, and problem solutions, organized by topic.

The goal is to build a solid foundation, practice translating ideas into working programs, and gradually learn to analyze the time and space costs of different approaches.

## What’s Inside

The repository is organized into folders by lecture or topic. Each folder contains the C++ files for that part of the learning journey.

| Folder | Topics |
|---|---|
| `Lecture-01-Variables` | Variables, data types, and basic input/output |
| `Lecture-02-Operators` | Arithmetic, relational, and logical operators |
| `Lecture-03-Condtional Statements and Loops` | Decisions, loops, and control flow |
| `Lecture-04-Patterns` | Nested loops and pattern printing |
| `Lecture-05-Functions` | Functions, parameters, return values, and reusable code |
| `Lecture-06-Binary-Number-System` | Binary representation and number-system fundamentals |
| `Lecture-07-Bitwise-Operator` | Bitwise operations and related problems |
| `Lecture-08-ARRAYS` | Array fundamentals and array problems |
| `Lecture-09-VECTORS` | C++ vectors and dynamic sequences |
| `Lecture-10-Subarray` | Subarrays and problems involving contiguous elements |
| `Lecture-11-Majority-Element` | Array problem solving, including pair sum |
| `time_&_space_complexity` | Introduction to algorithm complexity |

Folder names reflect the current repository structure and may be updated as the collection grows.

## Getting Started

You’ll need:

- A C++ compiler, such as `g++`
- A terminal or a C++ editor

Check whether `g++` is available:

```bash
g++ --version
```

If the command isn’t found, install a C++ compiler for your operating system before compiling the programs.

## Compile and Run a Program

Move to the repository’s root folder, then compile a source file with `g++`:

```bash
g++ -std=c++17 path/to/file.cpp -o program
```

Run the compiled program:

```bash
./program
```

For example, if `pair_sum.cpp` is inside `Lecture-11-Majority-Element`:

```bash
g++ -std=c++17 "Lecture-11-Majority-Element/pair_sum.cpp" -o pair_sum
./pair_sum
```

If you’re already inside a lecture folder, you can compile a file there directly:

```bash
g++ -std=c++17 pair_sum.cpp -o pair_sum
./pair_sum
```

On Windows, run the compiled program from Command Prompt or PowerShell with:

```powershell
.\pair_sum.exe
```

## Suggested Study Approach

1. Start with the earlier lecture folders and move forward topic by topic.
2. Read the code and run it to see how it behaves.
3. Before looking at a solution, try writing your own version of the program.
4. Test with different inputs, including small values, repeated values, and cases where no answer exists.
5. For each problem, think about how many operations the approach uses and whether it needs extra memory.
6. Revisit problems later and see if you can solve them more clearly or efficiently.

## Example: Pair Sum

The pair sum problem asks you to find two elements in an array whose values add up to a target.

A straightforward approach checks every possible pair. For an array of `n` elements, this takes **O(n²)** time in the worst case and **O(1)** extra space, excluding the returned result. This is a useful starting point for understanding how nested loops affect runtime.

## Learning Goals

- Strengthen C++ fundamentals.
- Understand common data structures and algorithms.
- Practice solving problems one step at a time.
- Learn to reason about time and space complexity.
- Build consistency through regular coding practice.

## Progress

This repository is an ongoing learning project. Topics, examples, and solutions will be added as the journey continues. Some programs may show an early or basic approach; they are part of the learning process.

## Language

The code in this repository is primarily written in **C++**.

## License

No license has been specified for this repository. Until one is added, please ask the repository owner before reusing or redistributing its code.ff