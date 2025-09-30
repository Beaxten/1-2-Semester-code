import java.io.File;
import java.util.Scanner;
import java.io.IOException;
import java.awt.Desktop;

public class filework {
    public static void main(String[] args) {

        File myfile = new File("D:\\education\\KU\\VS\\abc1.txt");

        try {
            Scanner f = new Scanner(myfile);

            while (f.hasNextLine()) {
                String line = f.nextLine();
                System.out.println(line);
            }
        } catch (IOException e) {
            e.printStackTrace();
            System.out.println("Error: ");
        }
        // try {
        // Runtime r = Runtime.getRuntime();
        // Process p = r.exec("notepad D:\\education\\KU\\VS\\abc1.txt");
        // } catch (IOException e) {
        // e.printStackTrace();
        // }

        try {
            File file = new File("D:\\education\\KU\\VS\\abc1.txt");

            if (file.exists()) {
                Desktop.getDesktop().open(file);
            } else {
                System.out.println("Error");
            }
        } catch (IOException e) {
            e.printStackTrace();
        }
    }
}
