# Setup Guide

> Prerequisites: Linux OS (Ubuntu 22.04+ recommended), Python 3.10+, GCC, make, linux-headers

## 1. Clone the Repository

```bash
git clone https://github.com/yourusername/open-voice-driver.git
cd open-voice-driver
```

## 2. Run Setup Script

```bash
chmod +x scripts/setup_env.sh
./scripts/setup_env.sh
```

## 3. Build the Kernel Module

```bash
cd kernel_module
make
sudo insmod voice_driver.ko
```

## 4. Start User Space Services

```bash
cd user_space
python3 speech_to_text/stt_engine.py &
python3 intent_engine/intent_parser.py &
python3 action_handler/action_executor.py &
```

## 5. Configure Your Assistant

Edit the config to set your wake word and assistant name:

```bash
nano config.json
```

---

More detailed setup coming as the project develops.
