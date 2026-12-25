# Arduino OLED Display Interface 🖥️

Interfacing a **0.96-inch 128×64 I2C OLED display (SSD1306)** with an **Arduino Uno** to display custom text, graphics, and simple animations using the Adafruit libraries.

---

### 🔧 Components Used
* **Microcontroller:** Arduino Uno
* **Display:** 0.96-inch I2C 4-pin OLED Display (128×64, SSD1306 driver)
* **Wiring:** Jumper wires (Female-to-Male / Male-to-Male)
* **Power:** USB connection from PC / 5V supply

---

### 📌 Wiring (I2C Connection)
| OLED Pin | Arduino Uno Pin |
| :--- | :--- |
| **VCC** | `5V` (or `3.3V`) |
| **GND** | `GND` |
| **SCL** | `A5` |
| **SDA** | `A4` |

---

### 📚 Required Libraries (Arduino IDE)
Install these from **Sketch → Include Library → Manage Libraries...**:
1. **Adafruit GFX Library**
2. **Adafruit SSD1306**

---

### ✨ Features
* Custom text rendering (displaying names and messages)
* Smooth graphic animations on a 128×64 monochrome screen
* Clean 4-wire I2C communication

---

### 🚀 How to Use
1. Wire the OLED display to the Arduino Uno using the I2C pin table above.
2. Open the **Arduino IDE** and install `Adafruit GFX Library` and `Adafruit SSD1306`.
3. Open the `.ino` code file from this repository.
4. Select **Arduino Uno** and your **COM port**, then click **Upload**.

---

### 👤 Author
**Kailash Yadav** — First-Year B.Tech ECE Student at NSEC, Kolkata  
[GitHub Profile](https://github.com/kailashyadav-coder)
