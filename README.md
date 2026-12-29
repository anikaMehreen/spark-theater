# Spark Theater: Movie Ticket Booking System

A console-based movie ticket booking system written in C, developed as a group project for Programming Language I (CSE115) course.

![Seat selection screen](screenshots/seat-selection.png)

## Group Members

- Shraboni Biswas 
- Fatima Tuz Samiha
- Anika Mehreen

## Features

**Customer**

- View current and upcoming movies
- Book one to four seats from a seat plan
- Receive a ticket with the total price, saved to a file

**Manager**

- Log in with an email and password
- Search for a movie by title
- View the most recent reservation

## Build and Run

Requires Windows and GCC (MinGW-w64).

```bash
gcc -std=gnu99 -fpermissive src/main.c -o spark-theater
.\spark-theater
```

Maximize the console window before use. Movie codes are shown on the Buy Tickets screen.

## Concepts Applied

Structures, recursion, arrays, string handling, and text and binary file handling.

