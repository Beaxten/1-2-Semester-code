import java.util.Scanner;
import java.io.File;
import java.io.FileWriter;
import java.io.IOException;

public class file {
    public static void main(String[] args) {
        // code to make new file
        /*
         * File myFile = new File("abc1");
         * try {
         * myFile.createNewFile();
         * } catch (IOException e) {
         * System.out.println("error: ");
         * e.printStackTrace();
         * }
         */
        // code to write file
        /*
         * try {
         * FileWriter filewriter = new FileWriter("abc1.txt");
         * filewriter.write("This is first eperiment\nok now bye");
         * filewriter.close();
         * } catch (IOException e) {
         * System.out.println("Error");
         * e.printStackTrace();
         * }
         * 
         * //reading file
         * File myfile = new File("abc1.txt");
         * try {
         * Scanner sc = new Scanner(myfile);
         * while (sc.hasNextLine()) {
         * String line = sc.nextLine();
         * System.out.println(line);
         * }
         * sc.close();
         * 
         * } catch (IOException e) {
         * System.out.println("Error:");
         * }
         */
        // deleting file
        File myfile = new File("abc1");
        if (myfile.delete()) {
            System.out.println(myfile.getName() + " file deleted...");
        } else {
            System.out.println("there is some problem.");
        }

    }
}