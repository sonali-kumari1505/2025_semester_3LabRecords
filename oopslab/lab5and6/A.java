class A{
String name;
public static void main(String[] args) {
StringBuffer sb = new StringBuffer("Hello, World!");
char[] dst = new char[6]; // Array to hold copied characters
// Copy characters from StringBuffer to character array
sb.getChars(0, 6, dst, 1); // Copy "Hello" to dst starting at index 0
// Convert the character array to a string for display
String copiedString = new String(dst);
System.out.println("Copied characters: " + copiedString); // Output: Hello
}
}
