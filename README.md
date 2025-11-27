📕 Phone Book Application — C Programming

A simple command-line Phone Book application written in C language only.
This project demonstrates the use of structures, file handling, arrays, string operations, and menu-driven programming.

🚀 Features

✔ Add new contact
✔ View all contacts
✔ Search contact by name or phone number
✔exit


🛠 Technologies Used:-

Programming Language: C

File Type: Text File (contacts.txt)

No external libraries — Standard C library only

📁 Project Structure
PhoneBook/
│
├── phonebook.c       (Main source code)
├── contacts.txt      (Auto-created to store contacts)
└── README.md         (Project documentation)

📦 Compilation

Use the gcc compiler:

gcc phonebook.c -o phonebook


Run the program:

./phonebook   # Linux / Mac
phonebook.exe # Windows

🧑‍💻 How It Works

When the program starts, it automatically loads saved contacts from contacts.txt.
You will see a menu like:

---------------------------------
       PHONE BOOK SYSTEM
---------------------------------
1. Add Contact
2. View Contacts
3. Search Contact
4. Exit
Enter your choice:

📝 Example Contact Format (Stored in File)

Each contact is stored in a simple format:

Name|Phone|Email|Address


Example:

Amit Kumar|9876543210|amit@gmail.com|Bhubaneswar
Riya Sharma|9123456780|riya@hotmail.com|Delhi

📚 Concepts Used:-

struct Contact to store contact details

Arrays to manage multiple contacts

fopen(), fscanf(), fprintf(), fclose() for file handling

Loops & conditional logic

Menu-driven program using switch

⚠ Limitations:-

Maximum contacts limit: e.g., 100 (can be increased)

No duplicate check (optional improvement)

Works only in terminal (CLI)

🧩 Future Improvements (Optional)

Sort contacts alphabetically

Password protection

Export contacts to CSV

Dynamic memory using linked list

👨‍🏫 Educational Purpose

This project is best suited for:

Beginners learning C programming

Students doing academic projects

Practicing file handling and structures

💬 Author

Om prakash Mishra

