import java.util.Scanner;
import java.util.ArrayList;
import java.util.Arrays;

public class cl1 {

    // class ------------------------------------------------

    public static class Node{
        int data = 0;
        int ni = 0;

        public Node(int data ,int ni){
           this.data = data;
           this.ni = ni;            
        }
                  
    } 

    // abstract -------------------------------------------------------------------

    abstract static class Llist_function{
        abstract ArrayList<Node> big_funct();
        abstract ArrayList<Node> mid_funct();
        abstract ArrayList<Node> small_funct();
        abstract int si();
    }
    
    
//    ------------------------------------------------------------------------------------
    public static void main(String[] args){
     Scanner in = new Scanner(System.in);
    int ni = 0 ;
              //   4    5   -1    0    1     6     7     2     ni
     ArrayList<Integer> a = new ArrayList<>(Arrays.asList(23 , 42 , 91 , 18 ,  26 ,  54 ,  67 ,  72)) ;

     
                // 0    1    2    3     4     5     6    7    index i

    

    int next_value = in.nextInt();
    System.out.println("...............................");
    boolean big = true , at_mid = false;

     ArrayList<Node> Llist = new ArrayList<>(Arrays.asList(
            new Node(23 , 4),
            new Node(42 , 5),
            new Node(91 ,   -1),
            new Node(18 , 0),
            new Node(26 , 1),
            new Node(54 , 6),
            new Node(67 , 7),
            new Node(72 , 2)
        ));

    for(int i = 3 ; i < Llist.size() ; i++){

        if(next_value < Llist.get(i).data){
            big = false;
        }
        else if(next_value > Llist.get(i).data){
            at_mid = true;
        }
        i = Llist.get(i).ni;
    }

    ArrayList<Node> mylist ;
    Llist_function func = new implement(next_value , Llist);
    boolean b = false;

    if(big){
        
         mylist = func.big_funct();
    }
    else if(at_mid){
       
        mylist = func.mid_funct();
    }
    else{
         mylist = func.small_funct();
       
    }

    int i = func.si();
   
      
    while(i!= -1){
        System.out.println(mylist.get(i).data);
        i = mylist.get(i).ni;
    }

    }

    //  fucntion ------------------------------------------------------------------------

       static class implement extends Llist_function{
        private ArrayList<Node> myList ;
        private int in ;

        public implement(int in , ArrayList<Node> List){
            this.myList = List;
            this.in = in;
        }

           @Override
           ArrayList<Node> big_funct() {

            myList.add(new Node(in , -1));

            int temp = myList.get(0).data  , temp_ind = 0;
            for(int i = 1;i<myList.size() - 1;i++){
                
                    if(temp < myList.get(i).data){
                      temp = myList.get(i).data;
                      temp_ind = i;
                    
                }
            }

           myList.set(temp_ind ,new Node(temp , myList.size()-1));
           return myList; 
        }
        
        @Override
        ArrayList<Node> mid_funct(){
            int temp = myList.get(0).data , temp_int = 0;

            // for(int i = 0 ; i < myList.size()-1 ; i++){
            //     if(myList.get(i).data < in){ continue; }
            //     else{
            //         temp = myList.get(i).data;                       //initialize first from temp above value
            //         temp_int = j;
            //         break;
            //     }
            // }

            // for(int i = 0 ; i < myList.size()-1 ; i++ ){

            //      if(myList.get(i).data < in){ continue; }

            //      else if(temp > myList.get(i).data){
            //             temp = myList.get(i).data;        //then check condition
            //             temp_int = j;
            //      }
            // }

             for(int i = 0 ; i < myList.size()-1 ; i++ ){

                 if(myList.get(i).data < in){ continue; }
                 
                 else{temp = myList.get(i).data;   // initialize here
                      temp_int = i;                 // 40
                      for(int j = i+1 ; j < myList.size();j++){
                          if(myList.get(j).data < in){ continue; }    // 23    79  74  30 60

                          else if(temp > myList.get(j).data){
                             temp = myList.get(j).data;                      //then check condition
                             temp_int = j;
                           }
                       }
                      break;
                 }                  
            }

            myList.add(new Node(in , temp_int));

            for(int i = 0 ; i < myList.size()-1 ; i++ ){

                 if(myList.get(i).data > in){ continue; }
                 
                 else{temp = myList.get(i).data;   // initialize here
                      temp_int = i;                 // 40
                      for(int j = i+1 ; j < myList.size()-1;j++){
                          if(myList.get(j).data > in){ continue; }    // 23    79  74  30 60

                          else if(temp < myList.get(j).data){
                             temp = myList.get(j).data;                      //then check condition
                             temp_int = j;
                           }
                       }
                      break;
                 }                  
            }

            myList.set(temp_int , new Node(temp , myList.size() - 1));

            return myList;
        }

        
          //     array index   0    1     2   3     4     5     6      7   8    9   10
                   // array = {23 , 42 , 91 , 18 ,  26 ,  54 ,  67 ,  72   100  40   0}
//starting index(link list)=   4    5    -1   0     9      6    7     2    -1   1    3 

        @Override
        ArrayList<Node> small_funct(){

            int temp = myList.get(0).data , temp_ind = 0;


            for(int i = 1 ; i < myList.size()-1 ; i++){
                if(temp > myList.get(i).data){
                    temp = myList.get(i).data;
                    temp_ind = i;
                }
            }
           
            myList.add(new Node(in , temp_ind));
            return myList;
        }
         @Override
        int si(){
            int temp = myList.get(0).data;
            int temp_ind = 0;
            for(int i = 0; i <myList.size() ; i++){
                if(temp > myList.get(i).data){
                    temp = myList.get(i).data;
                    temp_ind = i;
                }
            }
            return temp_ind;
        }
    }
}
