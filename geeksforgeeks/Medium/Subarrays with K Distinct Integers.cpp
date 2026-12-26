class Solution
{
    public int exactlyK(int arr[], int k)
    {
        return count(arr,k)-count(arr,k-1);
    }

    public int count(int arr[], int k)
    {
        int left = 0, count = 0;
        HashMap<Integer,Integer> hm = new HashMap<>();

        for(int right = 0; right < arr.length; right++)
        {
            hm.put(arr[right], hm.getOrDefault(arr[right],0)+1);

            while(hm.size() > k)
            {
                hm.put(arr[left], hm.get(arr[left])-1);

                if(hm.get(arr[left]) == 0)
                    hm.remove(arr[left]);

                left++;
            }

            count += right-left+1;
        }

        return count;
    }
}