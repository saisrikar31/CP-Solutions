import java.util.*;

class Solution {
    public int subarraysWithKDistinct(int[] nums, int k) {
        return count(nums,k) - count(nums,k-1);
    }

    public int count(int[] nums, int k) {
        if(k <= 0)
            return 0;

        HashMap<Integer,Integer> map = new HashMap<>();
        int left = 0, ans = 0;

        for(int right = 0; right < nums.length; right++) {
            int x = nums[right];
            map.put(x,map.getOrDefault(x,0)+1);

            while(map.size() > k) {
                int y = nums[left];
                map.put(y,map.get(y)-1);

                if(map.get(y) == 0)
                    map.remove(y);

                left++;
            }

            ans += right-left+1;
        }

        return ans;
    }
}
