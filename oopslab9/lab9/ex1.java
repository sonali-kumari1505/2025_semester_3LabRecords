// package oopslab.labooplab1_9.lab9;
 class Phone{
   void  makeCall(){
System.out.println("Making a call from a basic phone");
    }
    void sendMessage(){
        System.out.println("Sending a text message from a basic phone");
    }
 }
 class SmartPhone extends Phone{
void makeCall(){
    System.out.println("Making a video call from a smartphone.");
}
void  sendMessage(){
    System.out.println("Sending a WhatsApp message from a smartphone.");
}
void browseInternet(){
    System.out.println("Browsing the internet on a smartphone.");
}
 }
public class ex1 {
    public static void main(String[] args){
        Phone ph=new SmartPhone();
        System.out.println("method overriding of makeCall");
        ph.makeCall();
         System.out.println("make overiding of sendMessage");
        ph.sendMessage();
        SmartPhone p=(SmartPhone)(ph);
        System.out.println("invoke browseInternet");
              p.browseInternet();
    }
}