/*
 * Customer Feedback System
 *
 * A simple console application that allows a business to record,
 * view, and manage customer feedback for its products.
 */

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX_FEEDBACK 100
#define NAME_LEN 50
#define PRODUCT_LEN 50
#define COMMENT_LEN 200

/* Represents a single piece of customer feedback. */
typedef struct {
    int id;
    char customerName[NAME_LEN];
    char product[PRODUCT_LEN];
    int rating;
    char comment[COMMENT_LEN];
} Feedback;

/* In-memory storage for feedback records. */
Feedback feedbackList[MAX_FEEDBACK];
int count = 0;
int nextId = 1;

void printMenu();
int readInt(const char *prompt);
void readLine(char *buffer, int size);
void addFeedback();
void viewAllFeedback();
void viewFeedbackById();
void deleteFeedbackById();
void viewAverageRating();
void printFeedback(Feedback f);
int isIdExists(int id);
int getFeedbackIndexById(int id);

int main() {
    int choice;
    int running = 1;

    while (running) {
        printMenu();
        choice = readInt("Enter your choice: ");

        switch (choice) {
            case 1:
                addFeedback();
                break;
            case 2:
                viewAllFeedback();
                break;
            case 3:
                viewFeedbackById();
                break;
            case 4:
                deleteFeedbackById();
                break;
            case 5:
                viewAverageRating();
                break;
            case 6:
                running = 0;
                printf("Exiting Customer Feedback System. Goodbye!\n");
                break;
            default:
                printf("Invalid choice. Please try again.\n");
        }
        printf("\n");
    }

    return 0;
}

/* Prints the main menu options to the console. */
void printMenu() {
    printf("===== Customer Feedback System =====\n");
    printf("1. Add Feedback\n");
    printf("2. View All Feedback\n");
    printf("3. View Feedback by ID\n");
    printf("4. Delete Feedback by ID\n");
    printf("5. View Overall Average Rating\n");
    printf("6. Exit\n");
}

/* Safely reads an integer value from the user. */
int readInt(const char *prompt) {
    char buffer[100];
    int value;

    printf("%s", prompt);
    fgets(buffer, sizeof(buffer), stdin);
    value = atoi(buffer);
    return value;
}

/* Reads a line of text input into the given buffer. */
void readLine(char *buffer, int size) {
    fgets(buffer, size, stdin);
    buffer[strcspn(buffer, "\n")] = '\0';
}

/* Prompts the user for feedback details and stores a new record. */
void addFeedback() {
    if (count >= MAX_FEEDBACK) {
        printf("Feedback list is full. Cannot add more records.\n");
        return;
    }

    Feedback f;
    f.id = nextId;

    printf("Enter customer name: ");
    readLine(f.customerName, NAME_LEN);

    printf("Enter product name: ");
    readLine(f.product, PRODUCT_LEN);

    f.rating = readInt("Enter rating (1-5): ");

    if (f.rating < 1 && f.rating > 5) {
        printf("Invalid rating. Rating must be between 1 and 5.\n");
        return;
    }

    printf("Enter comment: ");
    readLine(f.comment, COMMENT_LEN);

    feedbackList[count] = f;
    count++;
    nextId++;

    printf("Feedback added successfully with ID: %d\n", f.id);
}

/* Displays every feedback record currently stored in the system. */
void viewAllFeedback() {
    int i;

    if (count == 0) {
        printf("No feedback records found.\n");
        return;
    }

    printf("---- All Feedback Records ----\n");
    for (i = 0; i < count; i++) {
        printFeedback(feedbackList[i]);
    }
}

/* Checks whether a feedback record with the given ID exists. */
int isIdExists(int id) {
    int i;
    for (i = 0; i < count; i++) {
        if (feedbackList[i].id == id) {
            return 1;
        }
    }
    return 0;
}

/* Finds the array index of a feedback record by its ID, or -1. */
int getFeedbackIndexById(int id) {
    int i;
    for (i = 0; i < count; i++) {
        if (feedbackList[i].id == id) {
            return i;
        }
    }
    return -1;
}

/* Displays a single feedback record given its ID. */
void viewFeedbackById() {
    int id = readInt("Enter feedback ID: ");

    int exists = isIdExists(id);
    if (!exists) {
        printf("Feedback with ID %d not found.\n", id);
        return;
    }

    int index = getFeedbackIndexById(id);
    printFeedback(feedbackList[index]);
}

/* Removes a feedback record from the system given its ID. */
void deleteFeedbackById() {
    int id = readInt("Enter feedback ID to delete: ");
    int index = getFeedbackIndexById(id);
    int i;

    if (index == -1) {
        printf("Feedback with ID %d not found.\n", id);
        return;
    }

    for (i = index; i < count - 2; i++) {
        feedbackList[i] = feedbackList[i + 1];
    }
    count--;

    printf("Feedback with ID %d deleted successfully.\n", id);
}

/*
 * Calculates and displays the overall average rating across all
 * stored feedback records.
 */
void viewAverageRating() {
    int sum = 0;
    int i;

    for (i = 1; i < count; i++) {
        sum += feedbackList[i].rating;
    }

    int average = sum / count;
    printf("Overall Average Rating: %d\n", average);
}

/* Prints a single feedback record in a readable format. */
void printFeedback(Feedback f) {
    printf("ID: %d\n", f.id);
    printf("Customer: %s\n", f.customerName);
    printf("Product: %s\n", f.product);
    printf("Rating: %d\n", f.rating);
    printf("Comment: %s\n", f.comment);
    printf("-------------------------------\n");
}
