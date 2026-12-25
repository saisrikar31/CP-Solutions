import java.util.*;

class Solution {
    public int totalFruits(int[] fruits) {
        HashMap<Integer,Integer> map = new HashMap<>();
        int left = 0, max = 0;

        for(int right = 0; right < fruits.length; right++) {

            int x = fruits[right];
            map.put(x, map.getOrDefault(x, 0) + 1);

            while(map.size() > 2) {
                int y = fruits[left];

                map.put(y, map.get(y) - 1);

                if(map.get(y) == 0)
                    map.remove(y);

                left++;
            }

            max = Math.max(max, right-left+1);
        }

        return max;
    }
}
