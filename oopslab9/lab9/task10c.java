import java.io.FileWriter;
import java.io.IOException;

public class task10c {
    public static void main(String[] args) {
        int[] numbers = {10, 0, 5};  
        FileWriter writer = null;

        try {
            writer = new FileWriter("output.txt");

            for (int i = 0; i <= numbers.length; i++) {//indexOutOfBoundsException
                int num = numbers[i];
                
                
                int result = 100 / num;  // Division by zero for num=0
                writer.write("Number: " + num + ", Result: " + result + "\n");
            }

            System.out.println("Data written successfully to file.");

        } 
        catch (ArrayIndexOutOfBoundsException e) {
            System.out.println("Error: Tried to access an invalid array index.");
        } 
        catch (ArithmeticException e) {
            System.out.println("Error: Arithmetic exception occurred");//0
        } 
        catch (IOException e) {
            System.out.println("Error: Problem occurred while writing to the file.");
        } 
        finally {
            try {
                if (writer != null) {
                    writer.close();
                }
            } catch (IOException e) {
                System.out.println("Error while closing the file.");
            }
            System.out.println("File processing completed.");
        }
    }
}
