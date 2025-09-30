

public class shape {
    int hieght ;
    int wieght;
    public shape(){
      hieght = 0;
      wieght = 0;
    }
    public shape(int hieght ,int wieght){
        this.hieght = hieght;
        this.wieght = wieght; 
    }
       public int area() {
        return 0; 
    }
}

class ractangle  extends shape{
    public ractangle(int hieght,int wieght){
        super(hieght,wieght);
    }

    public int area(){
    return hieght*wieght;}
}



