
public class Main {

    int x = 10;
    // final int y = 20;
    // The final keyword is useful when you want a variable to always store the same value, like PI (3.14159...).
    //The final keyword is called a "modifier"

    public static void main(String[] args) {
        Main myObj1 = new Main(); // object 1
        Main myObj2 = new Main(); // object 2
        myObj1.x = 10;
        myObj2.x = 25; // 
        System.out.println(myObj1.x);
        System.out.println(myObj2.x);
    }
}


