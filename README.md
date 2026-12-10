# Jesse AI 🐧

A lightweight and modular AI assistant written from scratch in C++.

Jesse is designed as a fast, extensible command-line assistant with a focus on clean architecture, command processing, and future AI capabilities.

The project is built without heavy frameworks, focusing on performance, simplicity, and full control over the core system.

## ✨ Features

- ⚡ Lightweight C++ command-line assistant
- 🧩 Modular architecture
- 📝 Command processing system
- 🧠 NLP pipeline development
- 🛠️ Built from scratch
- 🐧 Linux-friendly
- 🚀 Designed for future AI and automation features

## 📦 Installation

Clone the repository:

```bash
git clone https://github.com/pin-toto/jesse.git
```

Go to the source directory:

```bash
cd jesse/src
```

Compile:

```bash
g++ *.cpp -o main
```

Run:

```bash
./main
```

## 📁 Project Structure

```
.
└── src
    ├── core.cpp
    ├── core.h
    ├── date_get.h
    ├── main.cpp
    ├── super_core.cpp
    ├── super_core.h
    └── utils.h
```

## 🏗️ Architecture

Jesse uses a layered design:

```
User Input
    |
    v
Core
    |
    v
Super Core
    |
    v
System Functions
```

The architecture is designed to grow with new modules such as:

- Advanced command parser
- NLP engine
- Voice interaction
- Automation tools
- Local AI integration

## 🎯 Goal

The goal of Jesse is to create a lightweight, transparent, and customizable assistant where every component can be understood, modified, and extended.

No unnecessary complexity. Just clean C++ and continuous improvement.

## 📄 License

Open source project.
