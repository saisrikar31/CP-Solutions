class Solution
{
    public boolean subArrayExists(int arr[])
    {
        HashSet<Long> hs = new HashSet<>();
        long sum = 0;

        hs.add(0L);

        for(int i = 0; i < arr.length; i++)
        {
            sum += arr[i];

            if(hs.contains(sum))
                return true;

            hs.add(sum);
        }

        return false;
    }
}