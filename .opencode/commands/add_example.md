---
description: Create the next CPPStudy example from book text
---

Create the next numbered example project from this book excerpt:

$ARGUMENTS

If no excerpt was provided, ask for it instead of inventing one.

Process:
1. Read AGENTS.md and follow every convention there.
2. Determine N = highest existing numeric folder + 1. Check `git status` first;
   do not overwrite or reuse an existing number.
3. Take the previous Visual Studio project's settings as a base for the new one (C++ version, etc.)
4. Implement the excerpt in main.cpp (plus module files if needed), keeping the
   project style defined in AGENTS.md.
5. Build Debug|x64 with MSBuild, run the exe, fix errors/warnings, report output.
6. Set N as the startup project through the running Visual Studio ROT moniker;
   if VS is not running, ask the user to set it manually.
7. Do not commit and do not run add_example.bat.

If the excerpt is incomplete or has `/* ... */` placeholders, choose a minimal
meaningful implementation and state what you filled in.
