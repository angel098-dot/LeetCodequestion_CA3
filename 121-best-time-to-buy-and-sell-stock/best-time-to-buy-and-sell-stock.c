int maxProfit(int* prices, int pricesSize)
{
    int i, min, profit, max;

    min = prices[0];
    max = 0;
    for(i = 1; i < pricesSize; i++)
    {
        profit = prices[i] - min;
        if(profit > max)
        {
            max = profit;
        }
        if(prices[i] < min)
        {
            min = prices[i];
        }
    }
    return max;
}