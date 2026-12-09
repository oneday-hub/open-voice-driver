<!-- Responsibility: Explain the intended request flow and boundaries between core logic and Windows execution. -->
# Architecture

This document describes the intended v0.1 architecture boundary. It is a design foundation only; the project does not yet implement real agent behavior.

## Flow

```text
Command Input
    |
    v
Intent Parser
    |
    v
Policy Engine
    |
    v
Action Router
    |
    v
Platform Executor
    |
    v
Windows OS
```

## Command Input

Command input is the future entry point for user requests. In v0.1 it is represented only by simple data types. It must not know about parsing internals, policy decisions, routing decisions, or Windows APIs.

## Intent Parser

The intent parser will eventually convert command input into platform-independent intent data. Parser code belongs in `src/core/` and must not perform operating system actions.

## Policy Engine

The policy engine will eventually decide whether an intent is allowed, denied, or requires additional confirmation. It is the safety boundary between interpretation and action. In v0.1 it is a deny-by-default stub.

## Action Router

The action router will eventually map approved intents to explicit action objects or execution paths. It must not bypass policy checks, and it must not directly call Windows APIs from `src/core/`.

## Platform Executor

The platform executor is where platform-specific operations will live. Windows-specific executor code belongs under `src/platform/windows/`. This boundary exists so native Windows APIs can be introduced later without making the core architecture platform-dependent.

## Windows OS

The Windows OS is the eventual target environment for native operations. v0.1 does not call Windows APIs or perform OS-affecting actions.
