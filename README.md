# Customer Feedback System

## Project Overview

The **Customer Feedback System** is a simple console-based application that
allows a business to collect, store, and review feedback submitted by
customers about the products they have purchased. Each feedback record
captures the customer's name, the product being reviewed, a numeric rating,
and a free-text comment.

The system is implemented in three languages — **Java**, **Python**, and
**C** — with identical behaviour across all implementations. This repository
is meant to serve as a small, self-contained starter project that can be
extended with additional functionality.

## Existing Features

The current version of the application supports the following operations
through a simple text menu:

1. **Add Feedback** — Record a new piece of customer feedback, including
   customer name, product name, rating (1–5), and a comment.
2. **View All Feedback** — Display every feedback record currently stored
   in the system.
3. **View Feedback by ID** — Look up and display a single feedback record
   using its unique ID.
4. **Delete Feedback by ID** — Remove a feedback record from the system
   using its unique ID.
5. **View Overall Average Rating** — Display the average rating across all
   stored feedback records.
6. **Exit** — Close the application.

All feedback records are held in memory for the duration of a single
program run.

## How to Run

### Java

```
cd java
javac Main.java
java Main
```

### Python

```
cd python
python3 main.py
```

### C

```
cd c
gcc main.c -o feedback_system
./feedback_system
```

## Rules

- All three language implementations must behave identically.
- Please read through the existing source code carefully before making any
  changes so that you fully understand how the application currently
  behaves.
- The application should compile/run cleanly and should continue to work
  correctly for all existing menu options after your changes.
- Follow the existing code style and structure when adding new
  functionality.
- Do not remove or rename any existing functions, menu options, or files
  unless explicitly instructed to do so in `problem.md`.
- Test your implementation thoroughly, including with small and empty
  data sets, before submitting.
