import java.util.*;
class books{
    String title;
    String author;
    double price;
    // books(String title,String author,double price){
    //     this.author=author;
    //     this.title=title;
    //     this.price=price;
    // }

      books(){
       author="ram";
    title="";
        price=100;
    }
    void print(){
        System.out.println(this.title);
         System.out.println(this.author);
          System.out.println(this.price);
    }
}
class ebooks extends books{
double fisize;

//    ebooks(String title,String author,double price,double filsize){
//     super(title,author,price);
//     this.fisize=fisize;
//     }
   void print(){
        System.out.println(this.title);
         System.out.println(this.author);
          System.out.println(this.price);
           System.out.println(this.fisize);
    }
}
public class task8A {
    public static void taskA(StringBuffer s){
s.append(" in Java");
System.out.println(s);
s.insert(16,"Concepts ");
System.out.println("insert afetr: "+s);
s.replace(25,36,"Paradigm");
System.out.println("afer replace"+s);
s.reverse();
System.out.println(s);
    }
        public static void main(String[] args)
 {
// StringBuffer s=new StringBuffer("Object Oriented Programming");
// taskA(s);
// books b=new books("os","sartax",34444.5);
books b=new books();
b.print();
// // ebooks b2=new ebooks("sssadd","reeetkk",344.5,456);
ebooks b2=new ebooks();
b2.print();
}
}
