#include "TextMethodsHeader.h"
#include <fstream>
#include <string>

std::string MethodsWithDropEvents::ReadTextFile(std::string filepath) {
		std::string Returnline;
		std::string line;
		std::ifstream obj(filepath);
		if (obj.is_open()) {
			while (std::getline(obj, Returnline)) {
				Returnline += line;
				Returnline += "\n";
			}
			obj.close();
		}
	return Returnline;
}

std::string ShowWString(std::string name, std::string author, int pages, int age, std::string genre) {
	return name + " " + author + " " + std::to_string(pages) + " " + std::to_string(age) + " " + genre + "\n";
}


void SaveBook(Books obj, std::string& path) {
	std::ofstream file(path, std::ios::app);
	file << obj.ShowWString() << "\n";
	file.close();
}