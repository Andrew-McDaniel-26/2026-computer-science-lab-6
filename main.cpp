// Andrew Mcdaniel , 12/1/26  computer science lab 6.

#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

// prototypes

//precontitions = was called in the main fuction
// posticontions = reads in the data from the file BinaryIn.dat
void readIn();

//precontitions = that the binary had been read in
// posticontions = outputs the numaric value of the bynary string
int math(char x, int& z);

//precontitions = assumse that there is a numaric value
// posticontions = prints the numarical value to the screen with appropriat spacing
void output(std::string binStr,int z);


int main()
{ 
	readIn();

	return 0;
}

// the is the def for the readIn function, this will read in the data from the file BinaryIn.dat
// then out put the heading and keeps track of the curent variable while in the calculation loop
void readIn()
{
	std::ifstream infile;
	
	infile.open("BinaryIn.dat");

	std::string header = "Binary Number";
	std::cout << header << std::string(20 - header.length(), ' ') << "Decimal Equivalent" << std::endl;

	char binary;
	int z = 0;
	std::string binStr = "";

	while (infile.get(binary))
	{
		if (binary == '\n')
		{
			if ( binStr != "")
			{
				output(binStr, z);
				z = 0;
				binStr = "";
			}
		}
		else if (binary == '\r')
			continue;

		else 
		{
			int status = math(binary, z);
			if (status == 0)
				binStr = binStr + binary;
			else
			{
				while (infile.get(binary) && binary != '\n')
				{

				}
				z = 0;
				binStr = "";
			}
		}

	}
	if (binStr != "")
	{
	output(binStr, z);
	}

	infile.close();
}

// the def for the math function, this function will take the binary string 
// then do the math to get the numaric value
int math(char x, int& z)
{
	if(x == '1')
	{
		z = (z * 2) + 1;
	}

	else if(x == '0')
	{
		z = z * 2;
	}
	else
	{
		std::cout << "bad digit on input" << std::endl;
		return 1;
	}
	return 0;
}

// the def for output function, this will print out the binary string and its numaric value in two collums
void output(std::string binStr, int z)
{
	int spaces = 20 - binStr.length();
	if (spaces < 1)
	{
		spaces = 1;

	}
	std::cout << binStr << std::string(spaces, ' ') << z << std::endl;
}