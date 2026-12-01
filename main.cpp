#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>


void readIn();
int math(char x, int& z);
void output(std::string binStr,int z);

int main()
{ 
	readIn();

	return 0;
}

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
void output(std::string binStr, int z)
{
	int spaces = 20 - binStr.length();
	if (spaces < 1)
	{
		spaces = 1;

	}
	std::cout << binStr << std::string(spaces, ' ') << z << std::endl;
}