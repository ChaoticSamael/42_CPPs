#include <string>
#include <iostream>
#include <iomanip>
#include <fstream>

int	main(int argc, char **argv)
{
	if (argc != 4)
		return 1;
	if (argv[2][0] == 0)
		return 1;
	std::ifstream file(argv[1]);
	std::string newfilename = argv[1];
	newfilename += ".replace";
	std::ofstream newfile(newfilename.c_str());
	std::string	toBeReplaced = argv[2];
	std::string	replacement = argv[3];
	std::string buf;
	std::string	original;
	std::string::size_type	check_point = 0;
	std::string::size_type	word;

	while (std::getline(file, buf))
		original += buf + "\n";
	if (buf.size())
		original = original.substr(0, original.size()-1);
	file.close();
	// FIND S1 IN ORIGINAL
	word = original.find(argv[2], check_point);
	while (word != std::string::npos)
	{
		// COPY WHATS BEFORE IN NEWFILE
		newfile << original.substr(check_point, word - check_point);
		// COPY S2 IN NEWFILE
		newfile << replacement;
		// JUMP TO AFTER S1 IN ORIGINAL
		check_point = word + toBeReplaced.size();
		// REPEAT
		word = original.find(argv[2], check_point);
	}
	newfile << original.substr(check_point, original.size() - check_point);
	newfile.close();
}