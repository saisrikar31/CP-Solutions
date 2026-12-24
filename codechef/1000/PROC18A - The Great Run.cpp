import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef
{
	public static void main (String[] args) throws java.lang.Exception
	{
		Scanner sc=new Scanner(System.in);
		int k=sc.nextInt();
		while(k-- >0)
		{
		    int n=sc.nextInt();
		    int K=sc.nextInt();
		    int a[]=new int[n];
		    for(int i=0;i<n;i++)
		     a[i]=sc.nextInt();
		    int s=0,max=0;
		    for(int i=0;i<K;i++)
		    {
		        s+=a[i];
		    }
		     max=s;
		    for(int i=K;i<n;i++)
		    {
		        s=s+a[i];
		        s=s-a[i-K];
		        max=Math.max(max,s);
		    }
		    System.out.println(max);
		}

	}
}
