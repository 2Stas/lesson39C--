#pragma once
#include "TextMethodsHeader.h"
#include "msclr/marshal_cppstd.h"

using namespace System;

public ref class ClassMethodsHelperWrapper {
public:
	static String^ ReadFile(String ^filePath) {
		std::string textpath = msclr::interop::marshal_as<std::string>(filePath);
		std::string content = MethodsWithDropEvents::ReadTextFile(textpath);

		return gcnew String(content.c_str());
	}
};

public ref class BookWrapper {
	Books* book;
public:
	BookWrapper(String^ name, String^ author, int pages, int age, String^ genre) {
		std::string namee = msclr::interop::marshal_as<std::string>(name);
		std::string authorr = msclr::interop::marshal_as<std::string>(author);
		std::string genree = msclr::interop::marshal_as<std::string>(genre);

		book = new Books(namee, authorr, pages, age, genree);
	}
	void Save(String^ path) {
		std::string pathh = msclr::interop::marshal_as<std::string>(path);
		Books::SaveBook(*book, pathh);
	}
};