import java.util.Scanner;
class Arithmatic
{
  public static int Addition(int ino1 ,int ino2)          //static method in java
  {
    int iAns = 0;
    iAns = ino1 + ino2;
    return iAns;
  }
}
class program37
{
  public static void main(String A[])
  {
    Scanner scanner = null;                      //scanner la aapan ithe aadhi null karun 
                                                 //ghetla          

    int ivalue1 = 0 , ivalue2 = 0 , iresult = 0;
    scanner = new Scanner(System.in);                    //Scanner class cha object banwla

    System.out.println("Enter first number :");
    ivalue1 = scanner.nextInt();                    //input ghetal first number sathi

    System.out.println("Enter second number :");
    ivalue2 = scanner.nextInt();                   //input ghetal second number sathi 

    iresult = Arithmatic.Addition(ivalue1,ivalue2);  //static method la call kela 

    iresult = ivalue1 + ivalue2;
    System.out.println("Addition is : "+iresult);
   }
}
