#pragma once

#include <string>
#include <fstream>

class MethodsWithDropEvents {
public:
	static std::string ReadTextFile(std::string filepath);

};

class Books {
	std::string name;
	std::string author;
	int pages;
	int age;
	std::string genre;
public:
	Books(std::string namee, std::string authorr, int pagess, int agee, std::string genree) {
		name = namee;
		author = authorr;
		pages = pagess;
		age = agee;
		genre = genree;
	}
	std::string ShowWString();

	static void	SaveBook(Books& book, std::string& path);
};