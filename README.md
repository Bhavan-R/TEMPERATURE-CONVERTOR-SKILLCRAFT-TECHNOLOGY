# 🌡️ Temperature Converter CLI (C++)

> A modern, high-performance command-line temperature conversion tool built using C++ with a focus on clean architecture, accuracy, and user experience.

---

## 📌 Overview

This project is a **robust CLI-based temperature converter** that allows users to convert values between **Celsius (°C), Fahrenheit (°F), and Kelvin (K)**.

It is designed with **modular architecture**, **exception safety**, and **user-friendly output formatting**, making it suitable for real-world usage and easy extensibility.

---

## ✨ Key Highlights

* 🔁 Supports all standard temperature conversions (C, F, K)
* 🧠 Uses **base-unit (Celsius) conversion strategy** for accuracy
* ⚠️ Handles invalid inputs and edge cases gracefully
* 📊 Displays a complete conversion matrix
* ⚡ Measures execution time (microseconds)
* 🎯 Clean, readable, and structured output
* 🧱 Modular design using OOP principles

---

## 🧠 Conversion Strategy

Instead of writing multiple direct formulas, the system follows:

```
Input Unit → Convert to Celsius → Convert to Target Unit
```

### ✔ Why this approach?

* Reduces code duplication
* Improves maintainability
* Ensures consistent results across all conversions

---

## 🏗️ Architecture

### 🔹 TemperatureConverter

* Core logic for all unit conversions
* Handles validation (e.g., Kelvin ≥ 0)

### 🔹 UI Layer

* Manages user input/output
* Ensures formatted and readable display

### 🔹 Main Controller

* Controls application flow
* Handles exceptions globally

---

## 📊 Sample Execution

```
==================================================
        🌡️  TEMPERATURE CONVERTER
==================================================

Units Available:
  C - Celsius (°C)
  F - Fahrenheit (°F)
  K - Kelvin (K)

From Unit: C
To Unit  : F
Enter Value: 100

==================================================
✅ RESULT
--------------------------------------------------
  100.00 °C  =  212.00 °F
==================================================

📊 COMPLETE CONVERSION TABLE
--------------------------------------------------
Celsius (°C)       : 100.00
Fahrenheit (°F)    : 212.00
Kelvin (K)         : 373.15
--------------------------------------------------
⚡ Execution Time: 8 microseconds
==================================================
```

---

## ⚙️ Tech Stack

| Component      | Technology                |
| -------------- | ------------------------- |
| Language       | C++                       |
| Paradigm       | OOP                       |
| Libraries Used | iostream, iomanip, chrono |
| Build Tool     | g++                       |

---

## 🛠️ Build & Run

```bash
g++ -std=c++17 main.cpp -o temp_converter
./temp_converter
```

---

## ⚠️ Edge Case Handling

| Scenario              | Handling              |
| --------------------- | --------------------- |
| Invalid unit input    | Prompt retry          |
| Non-numeric input     | Input validation loop |
| Negative Kelvin input | Exception thrown      |
| Same unit conversion  | Returns input value   |

---

## 🚀 Performance

* Conversion execution time measured using `std::chrono`
* Runs in **microseconds**
* Lightweight and dependency-free

---

## 🔮 Future Improvements

* 🎨 GUI version (Qt / Web UI)
* 📁 File-based batch conversion
* 🧾 Export results to file
* 🎯 CLI argument support
* 🌈 Colored terminal output

---

## 💡 What This Project Demonstrates

* Clean code practices
* Object-Oriented Design
* Input validation & error handling
* Real-world problem solving
* User-focused CLI design

---

## 📌 Use Case

This project can be used as:

* A beginner-friendly utility tool
* A demonstration of C++ fundamentals
* A portfolio project for internships

---

## 👨‍💻 Author

**Bhavan R**

---

## ⭐ Final Note

This project reflects a balance between **simplicity and professional design**, making it both easy to understand and strong enough to showcase in technical interviews.

---

