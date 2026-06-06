# ENIGMA - Encryption & Decryption Application

## Overview

ENIGMA is a cryptography-based application designed to demonstrate multiple encryption and decryption techniques through an easy-to-use interface. The project allows users to encrypt or decrypt text using various classical and modern cipher methods.

The application was developed for educational purposes to help users understand how different encryption algorithms work and how plaintext can be transformed into ciphertext and back again.

---

## Features

- Encrypt text using multiple cipher techniques.
- Decrypt encrypted text using the corresponding algorithms.
- Simple and user-friendly interface.
- Single-page web application.
- Supports key-based and keyless encryption methods.
- No external libraries required.

---

## Encryption Techniques Implemented

### 1. Caesar Cipher
A substitution cipher where each letter is shifted by a specified number of positions.

**Example:**

Plain Text:
HELLO

Key:
3

Encrypted:
KHOOR

---

### 2. Vigenère Cipher
A polyalphabetic substitution cipher that uses a keyword to encrypt text.

**Example:**

Plain Text:
HELLO

Key:
KEY

Encrypted:
RIJVS

---

### 3. Rail Fence Cipher
A transposition cipher that writes text in a zigzag pattern across multiple rails.

**Example:**

Plain Text:
HELLO WORLD

Rails:
3

Encrypted:
HOLELWRDLO

---

### 4. XOR Cipher
A symmetric encryption method that uses the XOR operation with a numeric key.

**Example:**

Plain Text:
HELLO

Key:
5

Encrypted:
XOR-transformed text

---

### 5. Atbash Cipher
A substitution cipher where letters are reversed in the alphabet.

**Example:**

A ↔ Z

B ↔ Y

C ↔ X

---

### 6. Reverse Cipher
A simple cipher that reverses the order of characters.

**Example:**

Plain Text:
HELLO

Encrypted:
OLLEH

---

## Project Structure

ENIGMA/
│
├── enigma.html
├── README.md
│
└── (All CSS and JavaScript are embedded inside the HTML file)

---

## How to Run

### Method 1: Direct Browser Execution

1. Download the project files.
2. Open `enigma.html`.
3. Double-click the file.
4. The application will launch in your default web browser.

No installation is required.

---

## Application Workflow

### Home Page

The home page contains three buttons:

1. Encryption
2. Decryption
3. Exit

### Encryption Process

1. Click "Encryption".
2. Select an encryption technique.
3. Enter text.
4. Enter key if required.
5. Click "Process".
6. View encrypted output.

### Decryption Process

1. Click "Decryption".
2. Select a decryption technique.
3. Enter encrypted text.
4. Enter key if required.
5. Click "Process".
6. View decrypted output.

---

## Technologies Used

### Frontend

- HTML5
- CSS3
- JavaScript (Vanilla JS)

### Development Environment

- Visual Studio Code
- Any modern web browser

---

## User Interface Features

- Responsive layout
- Dark theme design
- Interactive buttons
- Dynamic key field visibility
- Output display panel

---

## Future Enhancements

The following features can be added in future versions:

- AES Encryption
- DES Encryption
- RSA Encryption
- Blowfish Encryption
- File Encryption
- Encryption History
- Copy-to-Clipboard Button
- Download Result as Text File
- Light/Dark Mode Toggle
- Password Strength Checker
- User Authentication System

---

## Educational Objectives

This project helps users understand:

- Basic cryptography concepts
- Symmetric encryption
- Classical cipher techniques
- Text transformation methods
- Encryption and decryption workflows

---

## Limitations

- Designed primarily for learning purposes.
- Classical ciphers are not secure for modern real-world applications.
- XOR implementation is for demonstration only.
- Does not provide military-grade security.

---

## Author

Project Title:
ENIGMA - Encryption & Decryption Application

Developed as a cryptography learning and demonstration project.

---

## License

This project is free to use for educational and academic purposes.