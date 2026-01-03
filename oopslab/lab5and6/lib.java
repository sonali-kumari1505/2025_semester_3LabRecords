//import java.util.*;
//class Book{
//public String name,author,issued_to,issued_on,return_on;
//public Book(String name,String author){
//    this.name=name;
//    this.author=author;
//}
//public String toString(){
//    return "Book{" +
//            "name=" + this.name + ","+
//            "author="+ this.author + ","  +
//            '}';
//}
//
//}
//class library{
//    public ArrayList<Book> books;
//public library(ArrayList<Book> books){
//this.books=books;
//}
//public void addBook(Book book){
//    System.out.println( book.name+"book has been added to the library ");
//    this.books.add(book);
//}
//    public void issuedBook(Book b,String issued_to,String issued_on){
//        System.out.println( b.name+"book has been issued from the library to"+issued_to + "on date" + issued_on);
//        this.books.remove(b);
//    }
//public void returnBook(Book b, String return_on){
//    System.out.println( b.name+" book has been returned to the library ");
//    this.books.add(b);
//}
//}
//public class lib {
//public static void main(String[] args){
//    ArrayList<Book> bk=new ArrayList<>();
//
//Book b1=new Book("AlgoBook","charles");
//Book b2=new  Book("c++","sartaz sahani");
//Book b3=new Book("computer network","gilbertz");
//Book b4=new Book("discrete Mathematics","Ross");
//    Book b5=new Book("Atomic habit","wright");
//bk.add(b1);
//bk.add(b2);
//bk.add(b3);
//    System.out.println("initial status of book on library :->");
//    library l=new library(bk);
//    System.out.println(l.books);
//    l.addBook(new Book("operating system","dhamdhere"));
//    l.issuedBook(b3,"sonali"," 11 jan 2025");
//    l.returnBook(b4," 19 feb 2025");
//    System.out.println("updated status of book on library :-> ");
//    System.out.println(l.books);
//}
//
//}
