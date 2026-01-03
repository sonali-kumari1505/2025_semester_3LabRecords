class BankAccount{
    int accNum;
    double balance;
    int ownerId;
    public  void deposit(double amount){
 balance=this.balance+amount;
// return this.balance;

    }
    public void  withdraw(double amount){
balance=this.balance-amount;
//return balance;
    }
    public void transfer(BankAccount target,double amount){
target.balance=target.balance+amount;
this.balance=this.balance-amount;
    }
    BankAccount(int accNum,int ownerId,double balance){
        this.ownerId=ownerId;
        this.accNum=accNum;
        this.balance=balance;
    }
}
public class Ex1 {
public static void print( BankAccount[] ba){
    for(int i=0;i<5;i++){

//        System.out.println("details of bankAccount "+ (i));
        System.out.print("bank balance :" + "["+ i+ "]"+ (ba[i].balance));
        System.out.println();

    }
}
    public static void main(String[] args){
        BankAccount[] ba=new BankAccount[5];
        for(int i=0;i<5;i++){
         ba[i]=new BankAccount( (int)(Math.random() * 100), (int)(Math.random() * 500), (Math.random() * 100000));

        }
        System.out.println("initial bank balance ");
print(ba);
        System.out.println("updated balance balance of  account :->");
        System.out.println(ba[2].balance);
        ba[2].deposit(400);
        System.out.println("after deposit ba[2] balance :" +ba[2].balance);
        ba[3].withdraw(3444.4);
        System.out.println("after withdraw ba[3] balance :" +ba[3].balance);
        ba[4].transfer(ba[0],3400.0);
        System.out.print("after doing deposit and withdrwa and transfer  ");
        System.out.println();
        System.out.println("ba[4] bank balance ");
        System.out.println(ba[4].balance);
        System.out.println();
        System.out.println("ba[0] bank balance ");
        System.out.println(ba[0].balance);
//        print(ba);
    }
}
