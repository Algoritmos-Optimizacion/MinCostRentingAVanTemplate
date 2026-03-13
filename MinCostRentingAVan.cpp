
#include <iostream>
#include <vector>

int MinRentCost(const std::vector<int>& days, const std::vector<int>& rentCost, const std::vector<int>& rentPeriod);

int main()
{
	std::vector<int> rentCost = { 40, 140, 300 };
	std::vector<int> rentPeriod = { 1, 7, 30 };

	// Test 1
	{
		std::vector<int> days = { 1, 4, 6, 7, 8, 20 };
		int myRentalCost = MinRentCost(days, rentCost, rentPeriod);
		std::cout << "Test 1. myRentalCost=" << myRentalCost << "  expected=220" << std::endl;
	}

	// Test 2
	{
		std::vector<int> days = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 30, 31 };
		int myRentalCost = MinRentCost(days, rentCost, rentPeriod);
		std::cout << "Test 2. myRentalCost=" << myRentalCost << "  expected=340" << std::endl;
	}

	// Test 3
	{
		std::vector<int> days = { 1,  7, 10, 11, 16, 18, 21, 38, 44, 47, 48, 49 };
		int myRentalCost = MinRentCost(days, rentCost, rentPeriod);
		std::cout << "Test 3. myRentalCost=" << myRentalCost << "  expected=460" << std::endl;
	}

	// Test 4
	{
		std::vector<int> days = { 1,  5,  6, 11, 17, 22, 28, 32, 38, 42, 53, 60, 66, 69, 71, 74, 76, 77, 78, 81, 110, 112, 
								118, 121, 124, 128, 132, 135, 137, 138, 164, 165, 168, 169, 173, 175, 176, 177, 179 };
		int myRentalCost = MinRentCost(days, rentCost, rentPeriod);
		std::cout << "Test 4. myRentalCost=" << myRentalCost << "  expected=1280" << std::endl;
	}

	// Test 5
	{
		std::vector<int> days = { 1,  4,  6,  7, 10, 15, 17, 25, 32, 35, 64, 66, 70, 76, 81, 87, 90, 94, 97, 100, 117, 119, 
								120, 122, 123, 125, 127, 136, 140, 142, 153, 158, 165, 166, 168, 169, 176, 178, 183, 186, 198, 
								199, 203, 206, 208, 209, 219, 221, 222, 229, 251, 257, 260, 262, 263, 270, 272, 275, 276, 277, 
								309, 314, 319, 328, 329, 332, 333, 340, 350, 357, 380, 383, 384, 386, 394, 395, 400, 406, 408, 
								409, 432, 440, 444, 449, 452, 457, 459, 463, 464, 468, 479, 483, 485, 489, 490, 495, 497, 502, 505, 510 };
		int myRentalCost = MinRentCost(days, rentCost, rentPeriod);
		std::cout << "Test 5. myRentalCost=" << myRentalCost << "  expected=3420" << std::endl;
	}


	

}
