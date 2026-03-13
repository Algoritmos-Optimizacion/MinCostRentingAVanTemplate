
#include <vector>


int MinRentCost(const std::vector<int>& days, const std::vector<int>& rentCost, const std::vector<int>& rentPeriod)
{
	// todo: implement
	int n = days.size();
	std::vector<int> dp(n + 1, 0);

	for (int i = n - 1; i >= 0; i--) 
	{
		dp[i] = INT_MAX;
		int j = i;
		for (int k = 0; k < rentPeriod.size(); ++k)
		{
			int period = rentPeriod[k];
			while (j < n && days[j] < days[i] + period) 
			{
				j++;
			}
			dp[i] = std::min(dp[i], rentCost[k] + dp[j]);
		}
	}

	return dp[0];
	//return 0;
}
