
import java.io.BufferedReader;
import java.io.File;
import java.io.FileWriter;
import java.io.InputStreamReader;
import java.net.URI;
import java.net.URL;

public class htmlextract {

    public static void main(String[] args) throws Exception {

        URI uri = new URI("https://www.systemsltd.com/PK");

        URL url = uri.toURL();
        InputStreamReader inst = new InputStreamReader(url.openStream());
        BufferedReader in = new BufferedReader(inst);

        FileWriter file = new FileWriter("system.html");

        String line;
        while ((line = in.readLine()) != null) {
            file.write(line);
        }

        File fileopen = new File("system.html");

        // Desktop.getDesktop().browse(fileopen.toURI());
        Runtime r = Runtime.getRuntime();
        Process p = r.exec(
                new String[]{"C:\\Program Files\\Google\\Chrome\\Application\\chrome.exe", fileopen.toURI().toString()});

        System.out.println("Done");
    }
}
