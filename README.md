# 🚀 High-Performance Concurrent HTTP Web Server (C++)

![Language](https://img.shields.io/badge/language-C++-00599C.svg)
![Platform](https://img.shields.io/badge/platform-Windows-0078D6.svg)
![Status](https://img.shields.io/badge/status-Step%201%20Complete-green.svg)

## 📖 Project Overview

This project is a lightweight, concurrent HTTP web server built from scratch in **C++** without using any external web frameworks. The goal is to understand the low-level mechanics of network programming, socket communication, and multithreading on the Windows platform using the **Winsock2 API**.

## ✨ Key Features (Planned)

- [x] **Core Networking:** Initialization of Windows Sockets (WSA).
- [x] **Socket Creation:** TCP/IPv4 socket configuration.
- [x] **Binding & Listening:** Attaching to localhost ports.
- [ ] **Concurrency:** Multithreading to handle simultaneous requests.
- [ ] **HTTP Parsing:** Custom parser for GET requests.
- [ ] **Response Handling:** Serving HTML/CSS files to the browser.

---

## 🛠️ Tech Stack

- **Language:** C++ (Standard 17/20)
- **Library:** Winsock2 (`<winsock2.h>`)
- **Compiler:** MinGW (g++)
- **Environment:** VS Code on Windows

---

## 🧗‍♂️ The Development Journey (Dev Log)

_Documenting the challenges, failures, and victories step-by-step._

### **Step 1: Initializing the Network Subsystem (Winsock)**

**Date:** Feb 3, 2026
**Goal:** To successfully load the Windows Socket DLL (`Ws2_32.dll`) so the program can talk to the network card.

#### 📝 Implementation Details:

Windows requires a specific initialization handshake called `WSAStartup` before any network activity can occur.

1.  **Setup:** Created `server.cpp` and included the `<winsock2.h>` library.
2.  **Version Request:** Used `MAKEWORD(2, 2)` to request Winsock v2.2.
3.  **Validation:** Implemented error checking. If `WSAStartup` returns anything other than `0`, the server aborts immediately.

#### 🚧 Challenges Faced:

- **The Linker Error:** Initially, the code failed to compile because the linker didn't know where `WSAStartup` was defined. I learned that including the header file isn't enough; I had to manually link the library using the `-lws2_32` flag in g++.
- **Output Formatting:** The system status string returned by `wsaData.szSystemStatus` was "Running", confirming the DLL was active.

#### ✅ Outcome:

The system successfully initialized. I compiled the object file separately and then linked it to create the executable.

![Step 1 Output](./step1.PNG)
_Figure 1: Successful initialization of Winsock library showing "Running" status._

---

## 🚀 How to Run (Current Build)

1.  **Clone the repository:**

    ```bash
    git clone https://github.com/mr-elitecoder/Concurrent-HTTP-Web-Server.git
    ```

2.  **Compile the source code:**
    ```bash
    g++ -c server.cpp -o server.o
    ```
3.  **Link the libraries:**
    ```bash
    g++ server.o -o server.exe -lws2_32
    ```
4.  **Run the server:**
    ```bash
    ./server.exe
    ```

**Expected Output:**

```text
WSA initialized.
Status: Running
```

