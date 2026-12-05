# CPPStudy conventions

Each example lives in a numbered folder (`1`, `2`, ... `81`, ...). A new example
is always the highest number + 1.

## Creating the next example

- Copy the four files from the previous example: `N.vcxproj`, `N.vcxproj.filters`,
  `N.vcxproj.user`, `main.cpp`.
- In `N.vcxproj` update `<ProjectGuid>` (unique) and `<RootNamespace>MyN</RootNamespace>`.
- Register the project in `CPPStudy.sln`: one `Project(...)` entry plus the eight
  `{GUID}.<Configuration>|<Platform>.*` lines in `ProjectConfigurationPlatforms`.
- Keep `main.cpp` style: `import std;`, tabs for indentation, Russian inline
  comments, one code snippet from the book per example.
- Do not prefix data members (`m_`, `m`, or a trailing underscore). A member
  may share its constructor parameter's name: `weight(weight)`.
- Initialize non-class variables with `=`: `int i = 3;`,
  `double result = static_cast<double>(i) / j;`, `Base* b = nullptr;`.
  Call class constructors with parentheses, including member and base
  initializers: `weight(weight)`, `DogBird dog_bird(22.33, "Bella", true);`.
  Use braces only for an explicit initializer list. Default member values use
  `=`: `double weight = 0.0;`.
- Do not use `auto` for ordinary variables; spell out the type. Use `auto` only
  when the type cannot be named.
- Module interface files use MSVC's `.ixx` extension (`Person.ixx`), not `.cppm`.
  Module implementation files use `.cpp` with a plain `module name;` declaration
  (no `export`, and no import of the module itself).
- Internal partition files (`.cpp` with `module name:partition;`) need
  `<CompileAs>CompileAsCppModuleInternalPartition</CompileAs>`; otherwise MSBuild
  does not scan them for module dependencies and build order breaks.
- Build with MSBuild (`Debug|x64`) to verify the example compiles.
- Before finishing, make this new project the solution's startup project (see below).

## Startup project

The highest-numbered project is always the startup project. Visual Studio stores
this in `.vs/<solution>/v18/.suo`. Bind the running instance from the Running
Object Table — the moniker is `!VisualStudio.DTE.18.0:<pid>`.
`GetActiveObject("VisualStudio.DTE.18.0")` can miss the open solution.

```powershell
$dte.Solution.SolutionBuild.StartupProjects = "N\N.vcxproj"
```

Retry when Visual Studio returns `RPC_E_CALL_REJECTED` (it is busy or showing a
dialog). If Visual Studio is not running, or the call is still rejected, ask the
user to set it (right-click the project -> "Set as Startup Project") instead of
editing `.suo` by hand.

## Committing

Do not commit on your own; the user runs `add_example.bat` / `update_example.bat`.
