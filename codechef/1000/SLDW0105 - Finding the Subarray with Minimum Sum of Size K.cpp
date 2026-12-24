import java.util.Scanner;

public class Main {
    public static long findMinSumSubarray(int n, int k, int[] arr)
    {
        long min=Integer.MAX_VALUE;
        long s=0;
        for(int i=0;i<k;i++)
        {
            s+=arr[i];
        }
        min=s;
        for(int i=k;i<n;i++)
        {
            s=s+arr[i];
		        s=s-arr[i-k];
		        min=Math.min(min,s);
        }
        return min;
    }

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
        int n = scanner.nextInt();
        int k = scanner.nextInt();
        int[] arr = new int[n];
        for (int i = 0; i < n; i++) {
            arr[i] = scanner.nextInt();
        }
        scanner.close();
        System.out.println(findMinSumSubarray(n, k, arr));
    }
}