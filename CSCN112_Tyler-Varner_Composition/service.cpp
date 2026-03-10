// Name: Tyler Varner
// Date: 2026-03-10
// Class: CSCN112
// Description: This is a C++ program that makes use of
//				composition to improve the construction and
//				management of patient data for Health
//              Care Options (HCO).

// Preprocessor directives
#include "service.h"
#include <iostream>

// Constructor (parameterized)
Service::Service(int s_id, std::string s_name)
	: service_id(s_id),
	service_name(s_name) {
}

// Destructor
Service::~Service() {}

// Accessors (getters)
int         Service::getId() const { return service_id; }
std::string Service::getName() const { return service_name; }

// Mutators (setters)
void Service::setId(int s_id) { service_id = s_id; }
void Service::setName(std::string s_name) { service_name = s_name; }