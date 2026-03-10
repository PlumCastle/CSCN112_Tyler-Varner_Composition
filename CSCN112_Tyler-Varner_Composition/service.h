// Name: Tyler Varner
// Date: 2026-03-10
// Class: CSCN112
// Description: This is a C++ program that makes use of
//				composition to improve the construction and
//				management of patient data for Health
//              Care Options (HCO).

// Preprocessor directives
#pragma once
#include <iostream>
#include <string>

// Define the Service class
class Service {
public:
	// Constructor and destructor
	Service(int, std::string);
	~Service();

	// Accessors (getters)
	int         getId() const;
	std::string getName() const;

	// Mutators (setters)
	void setId(int);
	void setName(std::string);

private:
	// Class attributes
	int         service_id = 0;
	std::string service_name = "";
};