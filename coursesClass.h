/**About the file "Coursera.csv" (see http://doi.org/10.34740/kaggle/dsv/7055553):
 * The dataset contains information about online courses offered on Coursera. 
 * Each entry includes the following details:
        Partner: Google
        Course: Title of the Coursera course
        Skills: A list of skills covered in the course
        Rating: Average rating of the Coursera course
        Review Count: Number of reviews for the Coursera course
        Level: Difficulty level of the Coursera course
        Certificate Type: Type of certificate offered upon completion of the Coursera course
        Duration: Expected duration of the Coursera course
        Credit Eligibility: Information about credit eligibility for the Coursera course
*/

#pragma once
#include <string>
#include <iostream>

class coursesClass{
    public:
        coursesClass();
        coursesClass(int,
                     std::string,
                     std::string,
                     std::string,
                     double,
                     double,
                     std::string,
                     std::string,
                     std::string,
                     bool); 
        void PrintCourse();
        int GetLineNumber();
        std::string GetPartner();
        std::string GetCourse();
        std::string GetSkills();
        double GetRating();
        double GetReview_count();
        std::string GetLevel();
        std::string GetCertificate_type();
        std::string GetDuration();
        bool GetCredit_eligibility();
    private : 
        int line_number;              //The line number in the file
        std::string partner;          //Parter
        std::string course;           //Title of the Coursera course
        std::string skills;           //A list of skills covered in the course
        double rating;                //Average rating of the Coursera course
        double review_count;          //Number of reviews for the Coursera course
        std::string level;            //Difficulty level of the Coursera course
        std::string certificate_type; //Type of certificate offered upon completion of the Coursera course
        std::string duration;         //Expected duration of the Coursera course
        bool credit_eligibility;      //Information about credit eligibility for the Coursera course (Y/N)
};
//Example of data line from CSV file for creating instances of coursesClass:
/**Google,Google Cybersecurity,"{"" Network Security"","" Python Programming"",
 * "" Linux"","" Cloud Computing"","" Algorithms"","" Audit"","" Computer Programming"",
 * "" Computer Security Incident Management"","" Cryptography"","" Databases"",
 * "" Leadership and Management"","" Network Architecture"","" Risk Management"",
 * "" SQL""}",4.8,16.4k,Beginner , Professional Certificate , 3 - 6 Months,false
 */
