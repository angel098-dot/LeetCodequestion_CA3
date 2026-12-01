int findNumbers(int* nums, int numsSize)
{
    int i, num, digits, count;
    count = 0;
    for(i = 0; i < numsSize; i++)
    {
        num = nums[i];
        digits = 0;
        while(num > 0)
        {
            digits++;
            num = num / 10;
        }
        if(digits % 2 == 0)
        {
            count++;
        }
    }
    return count;
}