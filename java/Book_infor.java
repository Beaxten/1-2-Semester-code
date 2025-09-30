public class Book_infor {
    int book_price = 1000;
    String author = "Sharjeel";
    String title = "Unknown";
    private  int numberofbook = 0;
    private String password = "abxy";
    protected float price = 0;

    // Default constructor
    public Book_infor() {
        numberofbook += 1;
    }

    // Constructor with author, title, and price
    public Book_infor(String author, String title, int book_price) {
        this.author = author;
        this.title = title;
        this.book_price = book_price;
        numberofbook += 1;
    }

    // Method to get the current number of book objects
     int Getnumberofbookobject() {
        return numberofbook;
    }

    
}

class ebook extends Book_infor{

    
}
