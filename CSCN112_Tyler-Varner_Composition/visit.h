// Name: Tyler Varner
// Date: 2026-03-10
// Class: CSCN112
// Description: This is a C++ program that makes use of
//				composition to improve the construction and
//				management of patient data for Health
//              Care Options (HCO).

// Preprocessor directives
#pragma once

#include "service.h"
#include <iostream>
#include <string>
#include <vector>

// Define the Visit class
class Visit {
public:
	// Constructor and destructor
	Visit(int, std::string, std::string);
	~Visit();

	// Accessors (getters)
	int         getVisitId() const;
	std::string getNurseName() const;
	std::string getVisitDate() const;

	// Mutators (setters)
	void setVisitId(int);
	void setNurseName(std::string);
	void setVisitDate(std::string);

	// Service functions
	void addService(const Service&);

	// Print function
	void printVisit(std::ostream&, const int&, const int&) const;

private:
	// Class attributes
	int 	             visit_id = 0;
	std::string          visit_provider = "";
	std::string          visit_date = "";
	std::vector<Service> services;
};