<!-- Generated with AI assistance and reviewed by RIZK -->
# Experience

A minimal Windows C++ console project that plays musical notes directly through the system speaker using the Win32 `Beep()` function. It includes a basic C-major scale test (`Try`) and a short ~7-second snippet inspired by Ludovico Einaudi's *Experience* (`Experience`).

## Features

- **Simple Header-Only Design**: All playback logic lives inside `experience.h`. `run.c++` only instantiates the class you want to run.
- **Scale Test (`Try`)**: Plays the C4–C5 scale (`Do` to `Do`) with note names and frequencies printed to the console.
- **Experience Snippet (`Experience`)**: Plays a short monophonic rendition of the main `F#m -> A -> C#m -> D` motif.

## Requirements

- **OS**: Windows (required for `<windows.h>`, `Beep()`, and `Sleep()`)
- **Compiler**: Any C++ compiler targeting Windows (e.g., MSVC, MinGW / `g++`)

## Project Structure

```text
.
├── experience.h    # Playback classes (Try & Experience) and helper clear()
├── run.c++        # Entry point that runs the chosen class
├── build/          # Pre-built executable (.exe) folder (rename if needed)
└── README.md
```

## Build & Run (For Developers)

1. Clone or download the repository.
2. Make sure `run.c++` instantiates the class you want to play:

   ```cpp
   #include "experience.h"

   int main() {
       Experience run; // Replace with `Try run;` to play the C-major scale
       return 0;
   }
   ```

3. Compile and run from a Windows terminal:

   ```bash
   g++ run.c++ -o experience.exe
   .\experience.exe
   ```

   *(If you use Visual Studio, simply add `run.c++` and `experience.h` to a Console App project and press Run.)*

## Download & Run the Executable (No Compiler Needed)

If you just want to listen without compiling the code:

1. Open the executable folder (`build/` or the folder containing the `.exe`) in this repository.
2. Click the `.exe` file and choose **Download** (or download raw file).
3. Double-click the downloaded `.exe` to run it in a console window.

> **Note**: Windows Defender or SmartScreen may show a warning for unsigned console apps. If you prefer not to run pre-built binaries, you can inspect `experience.h` and compile it yourself using the steps above.

## How It Works

Each class runs directly inside its constructor:
- Clears the terminal using ANSI escape codes (`\033[2J\033[1;1H`).
- Iterates through parallel `std::vector` lists of frequencies (Hz) and note labels.
- Prints each note to the console and calls `Beep(frequency, duration_ms)` followed by a short `Sleep()` pause.
