import java.util.Scanner;

class Check
{
  void checkdivisible(int ino)
   {

    if((ino % 3 == 0) || (ino % 5 == 0))
     {
        System.out.println("It is divisible : \n");
     }
    else
     {
       System.out.println("It is not divisible : \n");
     }
   }
}
class program86
{
   public static void main(String A[])
   {
   int ivalue = 0;
   System.out.println("Enter First Number :\n");
   Scanner scanner = null;
   scanner = new Scanner(System.in);
   
   ivalue = scanner.nextInt();
   Check obj = new Check();
   obj.checkdivisible(ivalue);
   scanner.close();
   
 }
}
