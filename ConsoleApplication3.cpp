#include <iostream>
#include "httplib.h"
using namespace httplib;

class Student {
	std::string name;
	int age;
	int AvgMarks;
public:
	Student(std::string name, int age, int AvgMarks) : name(name), age(age), AvgMarks(AvgMarks)
	{
		this->name = name;
		this->age = age;
		this->AvgMarks = AvgMarks;
		std::cout << "Student created: " << name << ", Age: " << age << ", Average Marks: " << AvgMarks << std::endl;
	}
	std::string getName() const {
		return name;
	}
	int getAge() const {
		return age;
	}
	int getAvgMarks() const{ 
		return AvgMarks;
	}

};

int main()
{
	Server server;

	server.Get("/Student", [](const Request&, Response& res)
		{
			std::cout << "status endpoint called" << std::endl;
			Student student("Maksim Melus", 15, 11);
			res.set_content("Name: " + student.getName() + ", Age: " + std::to_string(student.getAge()) + ", Grade: " + std::to_string(student.getAvgMarks()),"text/plain");

		}
	);

	std::cout << "Server running" << std::endl;

	server.listen("0.0.0.0", 7070);




}

