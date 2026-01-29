# patterns

Design patterns and design principle examples in C++.

## Structure

- One folder per pattern or principle example (e.g. `Factory`, `Builder`, `Logger`).
- Each folder can contain one or more projects demonstrating the pattern.

## Naming Conventions (patterns)

- Pattern folders: `PascalCase` pattern name (e.g. `FactoryMethod`, `AbstractFactory`, `SingletonLogger`).
- Example projects: match the folder name or add a brief suffix (e.g. `Factory.vcxproj`, `FactoryDemo.vcxproj`).
- Solutions:
  - Aggregated: `Patterns.sln` including all pattern projects.
  - Optional per-pattern: `<PatternName>.sln` if you want a focused solution.

When adding a new pattern, create a `PascalCase` folder under `patterns`, add a project with the same base name, and include it in `Patterns.sln`.
