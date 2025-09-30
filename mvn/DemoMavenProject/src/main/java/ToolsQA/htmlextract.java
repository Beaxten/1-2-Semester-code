package ToolsQA;

import java.net.URI;
import java.net.URL;

import org.jsoup.Jsoup;
import org.jsoup.nodes.Document;
import org.jsoup.nodes.Element;
import org.jsoup.select.Elements;

public class htmlextract {

    public static void main(String[] args) throws Exception {

       
        URI uri = new URI("https://www.nvidia.com/en-us/");
        URL url = uri.toURL();

        
        Document doc = Jsoup.connect(url.toString()).get();

     
        System.out.println("Title: " + doc.title());

        
        Elements paragraphs = doc.select("p");

        System.out.println("\nParagraphs:");
        for (Element p : paragraphs) {
            String text = p.text().trim();
            if (!text.isEmpty()) {
                System.out.println("- " + text);
            }
        }

        System.out.println("\nDone");
    }
}
