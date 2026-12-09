<!-- Responsibility: Introduce the project, describe its v0.1 scope, and show basic build commands. -->
# User-Space AI Operating Agent

User-Space AI Operating Agent is the v0.1 foundation for a long-term, OS-oriented personal AI operating agent. The project targets Windows, C++20, and CMake.

This repository currently contains only the initial structure, build system, compile-safe interfaces, and documentation needed to guide future development.

## v0.1 Scope

- Establish a C++20 CMake project.
- Keep the core architecture platform-independent.
- Reserve Windows-specific implementation for `src/platform/windows/`.
- Provide minimal interfaces for commands, intents, parsing, policy checks, routing, actions, and platform execution.
- Provide basic test executables without adding a third-party test framework.

## Current Architecture

The intended flow is:

1. Command Input
2. Intent Parser
3. Policy Engine
4. Action Router
5. Platform Executor
6. Windows OS

The core modules define platform-independent types and boundaries. Platform execution is isolated under `src/platform/windows/` so future native Windows API work does not leak into `src/core/`.

## Not Included in v0.1

v0.1 does not include voice recognition, LLM integration, AI APIs, kernel modules, a GUI, databases, plugins, Docker, real parser behavior, policy enforcement, action routing, or Windows OS execution.

## Build

From this directory:

```powershell
cmake -S . -B build
cmake --build build
ctest --test-dir build
```
