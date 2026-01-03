import java.util.*;
public class task3 {
    public static void freq(String s){
HashMap<Character,Integer>map=new HashMap<>();
for(int i=0;i<s.length();i++){
    if(map.containsKey(s.charAt(i))){
        map.put(s.charAt(i),map.get(s.charAt(i))+1);
    }
    else{
        map.put(s.charAt(i),1);
    }

}
for(char k:map.keySet()){
    System.out.println("character "+ k +" frequency= "+map.get(k));
}
    }
    public static void main(String[] args){
       System.out.println("enter word");
        Scanner sc=new Scanner(System.in);
        String s1=sc.next();
StringBuilder s=new StringBuilder(s1);
String rev=s.reverse().toString();
System.out.println("reverse of string is:"+rev);
if(s1.equals(rev)){
    System.out.println("word is palindrome");
}
else{
    System.out.println("not a palindrome");
}
freq(s1);
    }
}
