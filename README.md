# TOOLER

TOOLER is a small interactive file manager written in C for Linux. You can create and delete files, list directory contents, and create or remove empty directories from a single terminal prompt.

I'm building TOOLER to learn how C programs interact with the filesystem through POSIX functions. It's still experimental, so start with disposable files in a test directory.

## What's new in `v0.0.0(1.2)`

The new `dir` command supports three operations. Use `dir m demo` to make a directory, `dir s demo` to see what's inside, and `dir r demo` to remove it once it's empty.

## Build and run

On Linux, you'll need Git to clone the repository and GCC to compile the program. No third-party libraries are required.

```bash
git clone https://github.com/Nojano7002/TOOLER.git
cd TOOLER
gcc -Wall -Wextra -std=c11 src/*.c -o tooler
./tooler
```

Already cloned the project? Run the last two commands from the repository root. TOOLER resolves relative paths from the directory where you start it.

## Commands

At the `>` prompt, type the command name instead of its menu number. Use a single space between arguments. Square brackets indicate an optional argument.

| Command | What it does |
| --- | --- |
| `cfile [path]` | Creates an empty file. Defaults to `file.txt` and asks before overwriting an existing file. |
| `rfile <path>` | Asks before deleting a file. Works with any file extension. |
| `dir m <path>` | Creates one directory. Its parent must already exist. |
| `dir s <path>` | Lists entries, including hidden files. Use `dir s .` for the current directory. |
| `dir r <path>` | Removes an empty directory immediately, without confirmation. |
| `exit` | Closes TOOLER. |

> [!WARNING]
> At a `(y/n)>` prompt, type lowercase `y` to confirm or `n` to cancel. Overwriting empties the existing file. Deleting a file bypasses the trash. **Binary files are affected too.**

## Try it

Start in a directory where `tooler-demo` doesn't already exist. Enter these lines one at a time inside TOOLER.

```text
dir m tooler-demo
cfile tooler-demo/notes.txt
dir s tooler-demo
```

You should see `notes.txt` alongside `.` and `..`. To clean up, run the following lines. The `y` answers the deletion prompt.

```text
rfile tooler-demo/notes.txt
y
dir r tooler-demo
exit
```

The order matters. If you answer `n`, the file stays in place and `dir r` fails because the directory is still occupied.

## Known limitations

- Paths with spaces and quoted arguments are unsupported. For example, `rfile my notes.txt` targets `my`. Check the name in the confirmation prompt.
- Keep each command to 98 bytes or fewer before pressing Enter. Longer lines can be split across prompts.
- Directory errors can be misleading. For example, `dir r` may report that a nonempty directory doesn't exist. File deletion failures can go unreported.
- Use `exit` to quit. End-of-input handling is incomplete, and `exit` currently returns status code 1.

## Source layout

| File | Responsibility |
| --- | --- |
| [main.c](src/main.c) | Displays the menu, reads input, and handles `exit`. |
| [control.c](src/control.c) | Splits input into arguments and dispatches commands. |
| [fileManagement.c](src/fileManagement.c) | Handles file creation, overwriting, deletion, and confirmation prompts. |
| [dirManagement.c](src/dirManagement.c) | Creates, lists, and removes directories. |
| [header/](header/) | Declares the functions shared across source files. |

## Contributing

TOOLER is a personal learning project, and I'm
always open to suggestions and contributions.

Feel free to:

- Report bugs
- Suggest new features
- Improve existing code
- Provide feedback on code quality
- Submit pull requests

I'm still learning C and Linux system programming,
so constructive criticism is always appreciated!
