// This program is on collection framework in java
import java.util.*;

class program406
{
  public static void main(String[] args)
  {
     ArrayList <Integer> aobj = new ArrayList <Integer> (10);
     aobj.add(11);
     aobj.add(21);
     aobj.add(151);	
     aobj.add(101);
     aobj.add(111);

     for(int icnt = 0;icnt < aobj.size();icnt++)
     {
        System.out.println(aobj.get(icnt));
     }
  }
}