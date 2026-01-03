
public class task10b {
    public static void converttonum(String[] srr){
      for(int i=0;i<srr.length;i++){
          try{  int s=Integer.parseInt(srr[i]);
              System.out.println(s);
            int op=s/100;
            System.out.println(op);
        }
    
    catch(ArithmeticException e){
System.out.println("error cannot divide by 0"+e);
    }
    catch(NumberFormatException e){
        System.out.println("error in formating"+e);
    }
    catch(NullPointerException e){
        System.out.println("error : null value in the array"+e);
    }
    finally{
System.out.println("processing completed of all enteries");
    }

}
System.out.println("processing completed of all enteries");
    }
    public static void main(String[] args){
        // System.out.println("hee");
        String[] srr={"10","5","0","abc",null};
        converttonum(srr);
    }
}
