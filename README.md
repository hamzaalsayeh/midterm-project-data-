# Customer Queue Management System

A simple and efficient C++ Command-Line Interface (CLI) application designed to simulate a real-world waiting line system, such as those found in banks, clinics, or retail stores. This project focuses on managing customer flow using the Queue data structure.

---

## Overview
The system ensures a fair "First-Come, First-Served" experience by strictly following the FIFO (First-In, First-Out) principle. It allows a service provider to add customers to a waiting list, serve them in order, and keep track of the overall queue status.

## Key Technical Features
* **FIFO Logic**: Built using `std::queue`, ensuring the first person to join is always the first one served.
* **Data Organization**: Uses a `struct` called `Customer` to neatly group related data like unique IDs and names.
* **Automated Tracking**: The system automatically generates and assigns unique IDs to new customers.
* **Non-Destructive Viewing**: Includes a feature that creates a temporary copy of the queue to display all waiting customers without clearing the actual list.

## How it Works
The program provides a simple menu with the following operations:
1. **Add**: Enter a customer's name to put them at the end of the line.
2. **Serve**: Process the person at the front and remove them from the queue.
3. **Peek**: Look at who is next in line without removing them.
4. **Size**: Instantly see how many people are currently waiting.
5. **View All**: List all waiting customers in their current order.

## Requirements
* A C++ compiler (like GCC or Clang).
* Standard libraries used: `<iostream>`, `<queue>`, and `<string>`.

---
*Developed as a demonstration of fundamental data structures and object management in C++.*
