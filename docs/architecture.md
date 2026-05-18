# Architecture

## Overview

open-voice-driver is structured in layers, each with a clear responsibility.

## Layers

### 1. Audio Layer (audio_layer/)
- Hooks into ALSA (Advanced Linux Sound Architecture)
- Captures raw audio from the microphone
- Passes audio stream to the kernel module

### 2. Kernel Module (kernel_module/)
- Lives in kernel space
- Acts as the core voice input driver
- Similar in role to a keyboard driver
- Receives audio stream and forwards to user space

### 3. User Space (user_space/)
- **speech_to_text/** — Converts audio to text using AI (e.g. Whisper)
- **intent_engine/** — Parses text and identifies what action the user wants
- **action_handler/** — Executes the identified action via system calls

### 4. Voice Auth (voice_auth/)
- Verifies the speaker's voice biometric before executing any action
- Prevents spoofing and unauthorised access

## Data Flow

```
Microphone → ALSA → Kernel Module → Speech-to-Text → Intent Engine → Action Handler → OS
                                         ↑
                                    Voice Auth
```
