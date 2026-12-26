class Solution
{
    public int KOneSubstr(String s, int k)
    {
        int n = s.length();
        int count = 0, sum = 0;
        int a[] = new int[n+1];

        a[0] = 1;

        for(int i = 0; i < n; i++)
        {
            if(s.charAt(i) == '1')
                sum++;

            if(sum >= k)
                count += a[sum-k];

            a[sum]++;
        }

        return count;
    }
}