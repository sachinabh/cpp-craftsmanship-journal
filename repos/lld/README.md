# lld

Low-Level Design (LLD) problems and solutions, primarily implemented in C++.

Suggested structure:

- `problems/` – individual LLD problems (parking lot, book my show, etc.)
- `case_studies/` – more complete or multi-module designs

## Naming Conventions (LLD)

- Problem folders under `problems/`: `PascalCase` with optional `LLD` suffix (e.g. `ParkingLotLLD`, `BookMyShowLLD`).
- Case study folders under `case_studies/`: `PascalCase` describing the system (e.g. `RideSharingService`, `NewsFeedService`).
- C++ projects: match the folder name where possible.
