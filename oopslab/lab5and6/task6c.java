class book{
    String title;
    String author;
    double price;
    book(){
        title="unknown";
    }
    book(String title,String author,double price){
        this.title=title;
        this.author=author;
        this.price=price;
    }
    book(book b){
        this.price=b.price;
        this.author=b.author;
        this.title=b.title;
    }
    void displayInfo(){
        System.out.println("book title is: "+(this.title));
        System.out.println("author name is: "+(this.author));
        System.out.println("book price is: "+(this.price));
    }
}

    class Demo {
public void show(int x) {
System.out.println("In int" + x);
}
public void show(String s) {
System.out.println("In String" + s);
}
public void show(byte b) {
System.out.println("In byte" + b); 
}
    }
public class task6c {
    public static void display1(){
        int y=0;
      
        System.out.println(y);
    System.out.println("hmm");
}
    public void display(){
        System.out.println("soona nonstatic");
        task6c.display1();
    }

     public static void main(String[] args){
    //    book b1=new book("operating system","sonali",1222.34);
    //     book b2=new book(b1);
    //     book b3=new book();
    //     b3.displayInfo();
    //           b1.displayInfo();

    }
}

    
