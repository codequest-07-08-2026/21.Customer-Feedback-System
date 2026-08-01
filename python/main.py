"""
Customer Feedback System

A simple console application that allows a business to record,
view, and manage customer feedback for its products.
"""

MAX_FEEDBACK = 100


class Feedback:
    """Represents a single piece of customer feedback."""

    def __init__(self, feedback_id, customer_name, product, rating, comment):
        self.id = feedback_id
        self.customer_name = customer_name
        self.product = product
        self.rating = rating
        self.comment = comment


# In-memory storage for feedback records.
feedback_list = []
next_id = 1


def print_menu():
    """Prints the main menu options to the console."""
    print("===== Customer Feedback System =====")
    print("1. Add Feedback")
    print("2. View All Feedback")
    print("3. View Feedback by ID")
    print("4. Delete Feedback by ID")
    print("5. View Overall Average Rating")
    print("6. Exit")


def read_int(prompt):
    """Safely reads an integer value from the user."""
    while True:
        value = input(prompt)
        try:
            return int(value)
        except ValueError:
            print("Please enter a valid number.")


def add_feedback():
    """Prompts the user for feedback details and stores a new record."""
    global next_id

    if len(feedback_list) >= MAX_FEEDBACK:
        print("Feedback list is full. Cannot add more records.")
        return

    customer_name = input("Enter customer name: ")
    product = input("Enter product name: ")
    rating = read_int("Enter rating (1-5): ")

    if rating < 1 and rating > 5:
        print("Invalid rating. Rating must be between 1 and 5.")
        return

    comment = input("Enter comment: ")

    feedback = Feedback(next_id, customer_name, product, rating, comment)
    feedback_list.append(feedback)
    next_id += 1

    print(f"Feedback added successfully with ID: {feedback.id}")


def view_all_feedback():
    """Displays every feedback record currently stored in the system."""
    if len(feedback_list) == 0:
        print("No feedback records found.")
        return

    print("---- All Feedback Records ----")
    for feedback in feedback_list:
        print_feedback(feedback)


def is_id_exists(feedback_id):
    """Checks whether a feedback record with the given ID exists."""
    for feedback in feedback_list:
        if feedback.id == feedback_id:
            return True
    return False


def get_feedback_by_id(feedback_id):
    """Retrieves a feedback record by its ID, or None if not found."""
    for feedback in feedback_list:
        if feedback.id == feedback_id:
            return feedback
    return None


def view_feedback_by_id():
    """Displays a single feedback record given its ID."""
    feedback_id = read_int("Enter feedback ID: ")

    exists = is_id_exists(feedback_id)
    if not exists:
        print(f"Feedback with ID {feedback_id} not found.")
        return

    feedback = get_feedback_by_id(feedback_id)
    print_feedback(feedback)


def delete_feedback_by_id():
    """Removes a feedback record from the system given its ID."""
    feedback_id = read_int("Enter feedback ID to delete: ")

    index = -1
    for i in range(len(feedback_list)):
        if feedback_list[i].id == feedback_id:
            index = i
            break

    if index == -1:
        print(f"Feedback with ID {feedback_id} not found.")
        return

    total = len(feedback_list)
    for i in range(index, total - 2):
        feedback_list[i] = feedback_list[i + 1]

    feedback_list.pop()

    print(f"Feedback with ID {feedback_id} deleted successfully.")


def view_average_rating():
    """Calculates and displays the overall average rating across all
    stored feedback records."""
    total = 0
    for i in range(1, len(feedback_list)):
        total += feedback_list[i].rating

    average = total // len(feedback_list)
    print(f"Overall Average Rating: {average}")


def print_feedback(feedback):
    """Prints a single feedback record in a readable format."""
    print(f"ID: {feedback.id}")
    print(f"Customer: {feedback.customer_name}")
    print(f"Product: {feedback.product}")
    print(f"Rating: {feedback.rating}")
    print(f"Comment: {feedback.comment}")
    print("-------------------------------")


def main():
    """Runs the main application loop."""
    running = True

    while running:
        print_menu()
        choice = read_int("Enter your choice: ")

        if choice == 1:
            add_feedback()
        elif choice == 2:
            view_all_feedback()
        elif choice == 3:
            view_feedback_by_id()
        elif choice == 4:
            delete_feedback_by_id()
        elif choice == 5:
            view_average_rating()
        elif choice == 6:
            running = False
            print("Exiting Customer Feedback System. Goodbye!")
        else:
            print("Invalid choice. Please try again.")

        print()


if __name__ == "__main__":
    main()
