public class second{
    String first_name = "harsh";
    String last_name = "Vardhan";
    int age = 21;
    public static void main(String[] args) {
        second myObj1 = new second(); // object 1
        second myObj2 = new second(); // object 2
        System.out.println("name" +":" + myObj1.first_name + " " + myObj2.last_name);
        System.out.println("age" + " " + myObj2.age);
    }
}