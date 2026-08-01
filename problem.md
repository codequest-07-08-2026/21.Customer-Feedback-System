# Problem Statement

## Task

You have been given a working **Customer Feedback System** project. Your
task is to:

1. Study the existing codebase (in the language of your choice — Java,
   Python, or C) and make sure you understand how it currently behaves.
2. Implement the **new feature** described below.
3. Make sure the entire application, including all existing menu options,
   behaves correctly and consistently in every scenario you can think of.

You only need to submit changes for **one** of the three languages.

## New Feature Request

The system currently only shows a single **overall** average rating across
all feedback records. The business now wants to understand how each
**individual product** is performing.

Add a new menu option, **"Generate Product-wise Average Rating Report"**,
that:

- Groups all stored feedback records by product name.
- For each unique product, calculates:
  - The number of feedback records submitted for that product.
  - The average rating for that product.
- Displays the report in a clear, readable format, with one line (or
  block) per product.

This should be added as a new menu option placed **before** the "Exit"
option (i.e. it becomes option 6, and "Exit" moves to option 7).

## Expected Behaviour

- If there are no feedback records at all, the report should display a
  clear message indicating that there is no data to report on, rather than
  showing an empty or broken report.
- Each product should appear exactly once in the report, regardless of how
  many feedback records exist for it.
- The average rating shown for each product must accurately reflect all
  feedback records submitted for that product.
- The report should work correctly no matter how many products or feedback
  records exist, including when there is only one product or only one
  feedback record in total.
- The rest of the application (adding, viewing, and deleting feedback, and
  the overall average rating) should continue to work as expected after
  your changes.

## Input Format

The application is menu-driven. The user selects a numbered option, and
depending on the option, the program prompts for additional input such as:

- Customer name (text)
- Product name (text)
- Rating (integer, 1–5)
- Comment (text)
- Feedback ID (integer)

## Output Format

For the new report feature, print one section per unique product,
including the product name, the number of feedback records for that
product, and its average rating. If no feedback exists, print a single
message stating that no data is available.

## Example

```
===== Customer Feedback System =====
1. Add Feedback
2. View All Feedback
3. View Feedback by ID
4. Delete Feedback by ID
5. View Overall Average Rating
6. Generate Product-wise Average Rating Report
7. Exit
Enter your choice: 6

---- Product-wise Average Rating Report ----
Product: Wireless Mouse
Total Feedback: 2
Average Rating: 4

Product: Bluetooth Speaker
Total Feedback: 1
Average Rating: 5
-------------------------------
```
