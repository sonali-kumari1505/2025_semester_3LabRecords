
import java.util.HashMap;
import java.util.Map;
import java.util.Scanner;

//class Book {
//    String title;
//    String author;
//    boolean isIssued;
//
//    public Book(String title, String author) {
//        this.title = title;
//        this.author = author;
//        this.isIssued = false;
//    }
//
//    public String toString() {
//        return "Title: " + title + ", Author: " + author + ", Issued: " + isIssued;
//    }
////}
//
//class Library {
//    Map<String, Book> books;
//    Scanner scanner;
//
//    public Library() {
//        this.books = new HashMap<>();
//        this.scanner = new Scanner(System.in);
//    }
//
//    public void addBook() {
//        System.out.print("Enter book title: ");
//        String title = scanner.nextLine();
//        System.out.print("Enter book author: ");
//        String author = scanner.nextLine();
//        books.put(title, new Book(title, author));
//        System.out.println("Book added successfully!");
//    }
//
//    public void issueBook() {
//        System.out.print("Enter book title: ");
//        String title = scanner.nextLine();
//        if (books.containsKey(title)) {
//            Book book = books.get(title);
//            if (!book.isIssued) {
//                book.isIssued = true;
//                System.out.println("Book issued successfully!");
//            } else {
//                System.out.println("Book is already issued!");
//            }
//        } else {
//            System.out.println("Book not found!");
//        }
//    }
//
//    public void returnBook() {
//        System.out.print("Enter book title: ");
//        String title = scanner.nextLine();
//        if (books.containsKey(title)) {
//            Book book = books.get(title);
//            if (book.isIssued) {
//                book.isIssued = false;
//                System.out.println("Book returned successfully!");
//            } else {
//                System.out.println("Book is not issued!");
//            }
//        } else {
//            System.out.println("Book not found!");
//        }
//    }
//
//    public void displayBooks() {
//        for (Book book : books.values()) {
//            System.out.println(book);
//        }
//    }
//
//    public void run() {
//        while (true) {
//            System.out.println("1. Add book");
//            System.out.println("2. Issue book");
//            System.out.println("3. Return book");
//            System.out.println("4. Display books");
//            System.out.println("5. Exit");
//            System.out.print("Enter your choice: ");
//            int choice = scanner.nextInt();
//            scanner.nextLine(); // Consume newline left-over
//            switch (choice) {
//                case 1:
//                    addBook();
//                    break;
//                case 2:
//                    issueBook();
//                    break;
//                case 3:
//                    returnBook();
//                    break;
//                case 4:
//                    displayBooks();
//                    break;
//                case 5:
//                    System.exit(0);
//                default:
//                    System.out.println("Invalid choice!");
//                    System.out.println("Invalid choice!");
//            }
//        }
//    }
//}
//
//public class ex3 {
//    public static void main(String[] args) {
//        Library library = new Library();
//        library.run();
//    }
//}

