# 📚 Library Management System (C - CLI)

A simple **Library Management System** written in **C** that runs in the terminal.  
This project allows you to manage a collection of books (add, search, delete, display) with data stored in a file (`books.txt`).  

---

## 🚀 Features
- ➕ Add new books (Title, Author, ISBN)  
- 📖 Display all books in the library  
- 🔍 Search for a book by **ISBN**  
- ❌ Delete a book by **ISBN**  
- 💾 Data is saved persistently in `books.txt`  

---

## 🛠️ Technologies Used
- **C Programming Language**  
- **File Handling** (`fopen`, `fclose`, `fprintf`, `fscanf`)  
- **Structures** in C  

---

## 📂 Project Structure
```
Library-Management/
│── library.c       # Source code
│── books.txt       # Data file (auto-generated)
│── README.md       # Documentation
```

---

## ▶️ How to Run

### 1. Compile the program
```bash
gcc library.c -o library
```

### 2. Run the program
```bash
./library
```

### 3. Example Output
```
==== Library Management System ====
1. Add New Book
2. Display All Books
3. Search for a Book
4. Delete a Book
5. Exit
Enter your choice:
```

---

## 📌 Example (Adding & Displaying Books)
```
Enter Book Title: C Programming
Enter Author Name: Dennis Ritchie
Enter ISBN: 12345
Book added successfully!

---- List of Books ----
Title: C Programming | Author: Dennis Ritchie | ISBN: 12345
```

---

## 🎯 Future Improvements
- Implement **update book details**  
- Add **user authentication**  
- Support **multiple file storage formats** (CSV / JSON)  

---

## 👨‍💻 Author
Developed by **Anass settaf** ✨  
Feel free to fork and contribute! 🚀
