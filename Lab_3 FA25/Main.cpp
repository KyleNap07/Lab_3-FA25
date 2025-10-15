// Kyle Napier
// Computer Science FA25
// 10/14/2025
//Lab 3 User and File I/O
//Demo of file and user imput and output

#include <iostream>
#include <fstream>
#include <cmath>
#include <iomanip>

float popStdDev(float f_num1_, float f_num2_, float f_num3_, float f_num4_, float f_mean_);

int main()
{

	std::ifstream infile; //1. create an ifstream object to read from a file
	
	infile.open("inMeanStd.dat"); //2. open the file
	int number;
	infile >> number; //3. read number from file
	int number2;
	infile >> number2;
	std::cout << "The first number read from the file is: " << number << std::endl; //4. print the number to console
	std::cout << "The second number read from the file is: " << number2 << std::endl;
	infile.close();

	int number3;
	std::cout << "Please choose a third number:" << std::endl;
	std::cin >> number3;
	int number4;
	std::cout << "Please choose a fourth number:" << std::endl;
	std::cin >> number4;
	std::cout << "The third number that you chose is: " << number3 << std::endl;
	std::cout << "The fourth number that you chose: " << number4 << std::endl;

	float mean = (number + number2 + number3 + number4) / 4.0f;
	float stdDev = popStdDev(number, number2, number3, number4, mean);
	std::cout << "The mean of those four numbers is: " << mean << std::endl;
	std::cout << "The population standard deviation of those four numbers is: " << stdDev << std::endl;

	std::ofstream outfile; //create ofstream object to write file
	outfile.open("outMeanStd.dat"); //open the file

	outfile << "The first number is: " << number << std::endl; //write number to file
	outfile << "The second number is: " << number2 << std::endl;
	outfile << "The third number is: " << number3 << std::endl;
	outfile << "The fourth number is: " << number4 << std::endl;
	outfile << "Mean: " << mean << std::endl;
	outfile << "Population Standard Deviation: " << stdDev << std::endl;
	outfile.close(); //close file

	return 0;
}

float popStdDev(float f_num1_, float f_num2_, float f_num3_, float f_num4_, float f_mean_)
{
	return sqrt((pow(f_num1_ - f_mean_, 2) + pow(f_num2_ - f_mean_, 2) + pow(f_num3_ - f_mean_, 2) + pow(f_num4_ - f_mean_, 2)) / 4);
}