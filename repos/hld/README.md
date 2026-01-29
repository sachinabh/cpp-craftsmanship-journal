# hld

High-Level Design (HLD) notes and partial implementations.

Suggested structure:

- `systems/` – full system designs (e.g., Twitter, Uber) with diagrams/notes
- `components/` – focused designs for specific subsystems (cache, rate limiter, etc.)

## Naming Conventions (HLD)

- System folders under `systems/`: `PascalCase` describing the product or domain (e.g. `TwitterHLD`, `UberHLD`, `FileStorageService`).
- Component folders under `components/`: `PascalCase` describing the component (e.g. `RateLimiter`, `DistributedCache`, `MessageQueue`).
- C++ prototype projects: match the folder name where applicable.
