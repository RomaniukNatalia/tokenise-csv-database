#include <iostream>
#include "coursesClass.h"

coursesClass::coursesClass() : partner{"None"},
         course{"None"},
         skills{"None"},
         rating{0.0},
         review_count{0.0},
         level{"None"},
         certificate_type{"None"},
         duration{"None"},
         credit_eligibility{0}
        {}

        coursesClass::coursesClass(int ln,
                                   std::string p,
                                   std::string c,
                                   std::string s,
                                   double r,
                                   double rc,
                                   std::string l,
                                   std::string ct,
                                   std::string d,
                                   bool ce) : line_number{ln},
                                              partner{p},
                                              course{c},
                                              skills{s},
                                              rating{r},
                                              review_count{rc},
                                              level{l},
                                              certificate_type{ct},
                                              duration{d},
                                              credit_eligibility{ce} 
                                              {};

int coursesClass::GetLineNumber(){ return line_number;};                                           
std::string coursesClass::GetPartner(){ return partner;};
std::string coursesClass::GetCourse(){ return course;};
std::string coursesClass::GetSkills() { return skills;};
double coursesClass::GetRating(){ return rating;};
double coursesClass::GetReview_count(){ return review_count;};
std::string coursesClass::GetLevel(){ return level;};
std::string coursesClass::GetCertificate_type(){ return certificate_type;};
std::string coursesClass::GetDuration(){ return duration;};
bool coursesClass::GetCredit_eligibility(){ return credit_eligibility;};

void coursesClass::PrintCourse(){
    std::cout << GetLineNumber() << ":| " << GetPartner() << " : " << GetCourse() << " : " << 
                 GetSkills() << " : " << GetRating() << " : " << 
                 GetReview_count() << " : " << GetLevel() << " : " << 
                 GetCertificate_type() << " : " << GetDuration() << " : " << 
                 GetCredit_eligibility() << std::endl;
};                                              
