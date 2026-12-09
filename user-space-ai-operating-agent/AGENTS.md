<!-- Responsibility: Set architectural, dependency, build, and safety rules for future contributors and agents. -->
# Agent Development Rules

This project is a user-space, OS-oriented personal AI operating agent. Future work must preserve clear boundaries between portable agent logic and platform-specific operating system integration.

## Architecture Rules

- Keep `src/core/` platform-independent.
- Do not include Windows headers or call Windows APIs from `src/core/`.
- Keep Windows-specific code under `src/platform/windows/`.
- Treat the policy layer as mandatory for any future action that can affect the host system.
- Route actions through explicit interfaces rather than direct OS calls from parser or policy code.
- Prefer small data types and narrow interfaces over global state.
- Do not add agent behavior until the intended boundary is represented by tests.

## Dependency Rules

- Do not add third-party dependencies without a clear architectural reason.
- Do not add voice recognition, LLM providers, AI APIs, databases, GUI frameworks, Docker, plugins, or kernel components for v0.1.
- Use the C++ standard library and native Windows APIs only when they are needed and in the correct layer.

## Build Rules

- Keep the project buildable with CMake and C++20.
- Keep tests dependency-free unless a future task explicitly introduces a test framework.
- Do not require generated files to be checked in.

## Safety Rules

- System-affecting actions must eventually pass through the policy engine.
- Platform executors should expose narrow operations and return explicit results.
- Parser output must not directly trigger OS behavior.
