import java.util.HashMap;
import java.util.Map;
import java.util.Scanner;

public class Main {

   public static long countSubarrays(long[] arr) {
    int freq[] = new int[3];
    int left = 0;
    long count = 0;
    int n = arr.length;

    for(int right = 0; right < n; right++) {

        freq[(int)arr[right]]++;

        while(freq[0] > 0 && freq[1] > 0 && freq[2] > 0) {

            count += n-right;

            freq[(int)arr[left]]--;
            left++;
        }
    }

    return count;
}

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
        long n = scanner.nextLong();

        long[] arr = new long[(int)n];
        for (long i = 0; i < n; i++) {
            arr[(int)i] = scanner.nextLong();
        }

        System.out.println(countSubarrays(arr));

        scanner.close();
    }
}
