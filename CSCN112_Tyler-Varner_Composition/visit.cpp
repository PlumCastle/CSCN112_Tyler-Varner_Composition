// Name: Tyler Varner
// Date: 2026-03-10
// Class: CSCN112
// Description: This is a C++ program that makes use of
//				composition to improve the construction and
//				management of patient data for Health
//              Care Options (HCO).

// Preprocessor directives
#include "visit.h"
#include <iomanip>

// Constructor (parameterized)
Visit::Visit(int v_id, std::string v_provider, std::string v_date)
	: visit_id(v_id),
	visit_provider(v_provider),
    visit_date(v_date) {}

// Destructor
Visit::~Visit() {}

// Accessors (getters)
int         Visit::getVisitId() const { return visit_id; }
std::string Visit::getNurseName() const { return visit_provider; }
std::string Visit::getVisitDate() const { return visit_date; }

// Mutators (setters)
void Visit::setVisitId(int v_id) { visit_id = v_id; }
void Visit::setNurseName(std::string e_name) { visit_provider = e_name; }
void Visit::setVisitDate(std::string v_date) { visit_date = v_date; }

// Service functions
void Visit::addService(const Service& service) {
	services.push_back(service);
}

// Print function
void Visit::printVisit(std::ostream& output, const int& pad, const int& half) const {
	// Declare local variable(s) and set decimal precision
	int         quarter = half / 2;
	bool        first = true;
	std::string PADDING = std::string(pad, ' ');
	output << std::fixed << std::setprecision(2);

	// Output formatted visit data
	output << "\n" << PADDING << std::setw(quarter) << std::left << "Visit ID:" << std::setw(quarter) << std::left << visit_id << std::setw(quarter) << std::left << "Visit Date:" << std::setw(quarter) << std::left << visit_date;
	output << "\n" << PADDING << std::setw(quarter) << std::left << "Provider:" << std::setw(half) << std::left << visit_provider;
	for (const auto& service : services) {
		if (first) { output << "\n\n" << PADDING << std::setw(half) << "Services provided:"; first = false; }
		else { output << "\n" << PADDING << std::setw(half) << std::string(half, ' '); }
		output << std::setw(half) << std::left << service.getName();
	}
	output << "\n";
}