Here is the updated **README.md** tailored to match your exact style, developer branding (**Shivam’s Lab**), repository link, formula, and your actual compiled executable (`a.exe` / `main.c`).

```markdown
# 🛰️ Orbital Velocity Calculator

A physics-based computational program developed in C to calculate the orbital velocity of an object around a celestial body.

**Developed by Shivam’s Lab**

---

## 🚀 Overview

The Orbital Velocity Calculator calculates the velocity required for an object to maintain a circular orbit around a central celestial body.

It applies the principles of Newtonian gravitation and classical orbital mechanics, supporting 8 planets in the Solar System:

* **Mercury** (`m`)
* **Venus** (`v`)
* **Earth** (`e`)
* **Mars** (`r`)
* **Jupiter** (`j`)
* **Saturn** (`s`)
* **Uranus** (`u`)
* **Neptune** (`n`)

---

## 🧮 Mathematical Formula

The program uses the orbital velocity equation:

\[
v = \sqrt{\frac{GM}{r}}
\]

Where:

* \(v\) = Orbital velocity (m/s)
* \(G\) = Universal gravitational constant (\(6.674 \times 10^{-11} \text{ m}^3\text{kg}^{-1}\text{s}^{-2}\))
* \(M\) = Mass of the central body (kg)
* \(r\) = Orbital radius from the centre (m) *(automatically converted from km in code)*

---

## 🛠️ Technology Stack

* **Programming Language:** C
* **Mathematical Library:** `math.h`
* **Compiler:** GCC (or another compatible C compiler)
* **Pre-compiled Executable:** `a.exe` (Windows)

---

## ⚙️ Installation & Execution

### 1. Clone the repository

```bash
git clone https://github.com/Shivams-Lab101/Orbital-Velocity-Calculeter.git
```

### 2. Navigate to the project directory

```bash
cd Orbital-Velocity-Calculeter
```

### 3. Compile the program

**Linux / macOS / MinGW:**
```bash
gcc Orbital_Velocity_Calculeter.c -o orbital_velocity -lm
```

*(Or if your file is named `main.c`)*:
```bash
gcc main.c -o orbital_velocity -lm
```

### 4. Execute

**Linux / macOS:**
```bash
./orbital_velocity
```

**Windows (Command Prompt / PowerShell):**
```cmd
a.exe
```
*(or `orbital_velocity.exe` if you compiled it with the name above)*

---

## 💻 Example Output

```text
Enter planet (Mercury=m, Venus=v, Earth=e, Mars=r, Jupiter=j, Saturn=s, Uranus=u, Neptune=n)j
The orbital velocity at Jupiter is: 42566.55 m/s
```

---

## 🎯 Learning Objectives

* Understanding orbital mechanics.
* Applying Newton’s law of universal gravitation.
* Implementing mathematical equations in C.
* Practising scientific computing.
* Exploring aerospace engineering concepts.

---

## 👨‍💻 Developer

**Shivam’s Lab**

Exploring programming, electronics, aerospace engineering and technology.

---

## 📜 License

Open source, free to explore. Clone it, modify it, and engineer more!

---

*Engineered with C. Inspired by Space. 🚀*
```
