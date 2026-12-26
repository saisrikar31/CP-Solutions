import java.util.*;

class Solution {
    public int shortestSubarray(int[] nums, int k) {
        int n = nums.length;
        long sum[] = new long[n+1];

        for(int i = 0; i < n; i++)
            sum[i+1] = sum[i] + nums[i];

        Deque<Integer> q = new ArrayDeque<>();
        int min = n+1;

        for(int i = 0; i <= n; i++)
        {
            while(!q.isEmpty() && sum[i]-sum[q.peekFirst()] >= k)
                min = Math.min(min, i-q.pollFirst());

            while(!q.isEmpty() && sum[i] <= sum[q.peekLast()])
                q.pollLast();

            q.addLast(i);
        }

        if(min == n+1)
            return -1;

        return min;
    }
}