import java.util.regex.Matcher;
import java.util.regex.Pattern;


public class reex {
    
    public static void main(String[] args){


        String Sentence = "This is test sentence we have priovided some information and date here 02-06-2025 , 2-7-24 .";

        String ToSearch = "\\d{1,2}-\\d{1,2}-\\d{2,4}";

        Pattern pattern = Pattern.compile(ToSearch);

        Matcher matcherobj = pattern.matcher(Sentence);

        while(matcherobj.find()){
   
            System.out.println("The index is " + matcherobj.start() + ": " + matcherobj.group());
        }


    }
}
