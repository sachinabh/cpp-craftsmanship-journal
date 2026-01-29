# C++ Practice and Patterns

This repository contains my daily C++ practice and long-term C++ mastery journey:

- Data structures and algorithms (DSA) solutions in `repos/dsa/`
- Advanced C++ topics in `repos/advanced_cpp/`
- Design patterns and design principles in `repos/patterns/`
- Playgrounds / experiments in `repos/playground/`
- Low-Level Design (LLD) problems in `repos/lld/`
- High-Level Design (HLD) notes and systems in `repos/hld/`

## Folder Structure

- `repos/dsa` – DSA problems organized by topic (arrays, strings, recursion, dp, graphs, trees, etc.).
- `repos/advanced_cpp` – advanced C++ feature experiments and deep dives.
- `repos/patterns` – implementations of classic design patterns (Factory, Builder, Singleton/Logger, etc.).
- `repos/lld` – Low-Level Design problems and C++ implementations.
- `repos/hld` – High-Level Design notes, diagrams, and key C++ components.
- `repos/playground` – small experiments and scratch projects.
- `repos/misc` – other experiments or personal code.

## Daily Routine

1. Solve at least one DSA or advanced C++ problem in `repos/dsa` or `repos/advanced_cpp`.
2. Commit with a clear message, e.g. `feat(dsa): add ways to decode`.
3. A few times a week, add or refine a pattern in `repos/patterns`.
4. Occasionally work on LLD/HLD exercises in `repos/lld` or `repos/hld`.
5. Build larger demos in `repos/playground` or a dedicated `projects` folder.

## How to Build

Each subfolder contains its own Visual Studio solution (`.sln`) and project (`.vcxproj`). Open the desired solution in Visual Studio or use CMake/VS Code as preferred.

## Naming Conventions

- **Area folders**: lowercase with underscores (e.g. `dsa`, `advanced_cpp`, `patterns`, `lld`, `hld`, `playground`).
- **Problem / example folders**: `PascalCase` describing the problem or pattern (e.g. `MinimumSwaps`, `ColorfulNumber`, `FactoryDesignPattern`).
- **Solution files**:
  - Aggregated per area: `DSA.sln`, `Patterns.sln`, `Playground.sln`, etc.
  - Optional per-problem solutions, if needed: `<ProblemName>.sln` (same as folder/project name).
- **Project files**:
  - One project per executable problem or example.
  - Use the same `PascalCase` name as the folder: `<ProblemName>.vcxproj`.
- **New additions**:
  - When adding a new problem/pattern, create a folder and project with the same `PascalCase` name inside the appropriate area folder.
  - Prefer short but descriptive names (e.g. `TwoSum`, `LRUCache`, `ParkingLotLLD`).
