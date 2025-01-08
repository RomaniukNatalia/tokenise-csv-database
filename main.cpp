#include <iostream>
#include <string>
#include <string_view>
#include <vector>
#include <cstddef>
#include <fstream>
#include "include/coursesClass.h"

//Function for tokenising the string csvLine
std::vector<std::string> tokenise(std::string csvLine, char separator)
{
    std::vector<std::string> tokens;
    unsigned int start, end;
    start = csvLine.find_first_not_of(separator, 0);
    std::string token;
    //====FIRST TWO TOKENS=================
    for(int i = 0; i < 2; ++i)
    {
        end = csvLine.find_first_of(separator, start + 1);
        if(start == csvLine.length() || start == end){ break;}
        if(end >=0){ token = csvLine.substr(start, end - start);}
        else{ token = csvLine.substr(start, csvLine.length() - start);}
        tokens.push_back(token);
        start = end + 1;
    }
    //====THIRD TOKEN "skills"===============
    /**
     * I had to do this step and to modify function tokenise(.,.)
     * because the file line includes data field "skills" with many commas inside.  
    */
    std::string::size_type pos0 = csvLine.find_first_of("{"); 
    std::string::size_type pos1 = csvLine.find_first_of("}"); 
    start = pos0 + 1;
    end = pos1;
    token = csvLine.substr(start, end - start);
    tokens.push_back(token);
    //====NEXT SIX TOKENS===================
    start = end + 3;
    for(int i = 3; i < 9; ++i)
    {
        end = csvLine.find_first_of(separator, start+1);
        if(start == csvLine.length() || start == end){ break;}
        if(end >=0){ token = csvLine.substr(start, end - start);}
        else{ token = csvLine.substr(start, csvLine.length() - start);}
        tokens.push_back(token);
        start = end + 1;
    }
    return tokens;
}

/**
 * Function reading in lines from CSV file, tokenising data and converting 
 * the parts into appropriate data. Then that data are using to create instances 
 * of "coursesClass" and store them into a vector "courses".
 * Function returns this vector "courses".
 * Function includes exception handling code.
*/

std::vector<coursesClass> CoursesVectorFromCSVFile(std::string csvFilename)
{
    std::ifstream csvFile{csvFilename};
    std::vector<coursesClass> courses;
    std::string line;
    std::vector<std::string> tokens;
    std::vector<int> invalid_lines;


    csvFile.is_open();
    std::cout << "Opened file " << csvFilename << std::endl; 

    
    if(csvFile.is_open())
    {
        std::cout << "Opened file " << csvFilename << std::endl;
        std::getline(csvFile, line);
        int printed_count = 1;
        
        while(std::getline(csvFile, line))
        {
            tokens = tokenise(line, ',');
            printed_count++;
            std::cout << "*****************************" << std::endl;
            std::cout << "=>=>Read line " << printed_count << ":| ";
            std::cout << line << std::endl;
            std::cout << "=>=>Read " << tokens.size() << " tokens " << std::endl;
            
            if(tokens.size() != 9) //bad
            {
                std::cout << "=>=>Bad line " << std::endl;
                continue;
            }
            //we have 9 tokens

            try
            {
                //converting the parts/tokens into appropriate data 
                int line_number = printed_count;   
                std::string partner = tokens[0];
                std::string course = tokens[1];
                std::string skills = tokens[2];
                double rating = std::stod(tokens[3]);
                double review_count;
                if(tokens[4].at(tokens[4].length()-1) == 'k') 
                {
                    tokens[4].pop_back();
                    review_count = 1000.0 * std::stod(tokens[4]);
                }else{
                    review_count = std::stod(tokens[4]);
                }    
                std::string level = tokens[5];
                std::string certificate_type = tokens[6];
                std::string duration = tokens[7];
                bool credit_eligibility = (tokens[8] == "true" ? 1 : 0);

                //creation of instances of class courses Class using these data
                coursesClass course_data(line_number,
                                         partner,
                                         course,
                                         skills,
                                         rating,
                                         review_count,
                                         level,
                                         certificate_type,
                                         duration,
                                         credit_eligibility);

                //store class instances into a vector
                courses.push_back(course_data);
                //===============================
                // std::cout << "=>=>Tokenised line ";
                // std::cout << printed_count << ":| " << partner << " : " << 
                //           course << " : " << skills << " : " << rating
                //           << " : " << review_count << " : " <<
                //           level << " : " << certificate_type << " : " <<
                //           duration << " : " << credit_eligibility << std::endl;
            }
            catch(const std::exception& e)
            {
                /**
                 * exception handling when converting the data  
                 * from the CSV file into data for the vector
                 */
                std::cout << "//////////////////////////" << std::endl;
                std::cout << "Bad data in line " << printed_count << std::endl;
                std::cout << "Bad float!" << tokens[3] << std::endl;
                std::cout << "Bad float!" << tokens[4] << std::endl;
                std::cout << "Bad boolean!" << tokens[8] << std::endl;
                std::cout << "//////////////////////////" << std::endl;
                //creation of vector with numbers of invalid lines
                invalid_lines.push_back(printed_count);
                //break;
                continue;
            }
            
        }
        csvFile.close();
        std::cout << std::endl;
        std::cout << "=>=>CONCLUSION=>=>=>=>=>=>=>=>=>=>=>=>=>" << std::endl;
        std::cout << "=>=>Number of read lines from file: " << printed_count << std::endl;
        std::cout << "=>=>Number of valid lines that were tokenised: " << courses.size() << std::endl;
        std::cout << "=>=>Lines with bad data (badly formatted data): "
                  << invalid_lines.size() << " lines: "<< std::endl;
        for(unsigned int i = 0; i < invalid_lines.size(); i++){
            std::cout << invalid_lines.at(i) << ", ";
        }
        std::cout << std::endl;
    }
    else
    {
        std::cout << "Problem opening file " << csvFilename << std::endl;
    }
    return courses;
}

//Function computing the minimal rating
int computeLowRating(std::vector<coursesClass>& courses)
{
    if(courses.size() == 0)
    {
        return -1;
    }else{
        int low = 0;
        for(std::size_t i = 1; i < courses.size(); ++i)
        {
            if(courses.at(low).GetRating() > courses.at(i).GetRating())
            {
                low = i;
            };
        }
        return low;
    }
}

//Function computing the maximal rating
int computeHighRating(std::vector<coursesClass>& courses)
{
    if(courses.size() == 0)
    {
        return -1;
    }else{
        int high = 0;
        for(std::size_t i = 1; i < courses.size(); ++i)
        {
            if(courses.at(high).GetRating() < courses.at(i).GetRating())
            {
                high = i;
            };
        }
        return high;
    }
}

//Function computing the minimal review count
int computeLowReviewCount(std::vector<coursesClass>& courses)
{
    if(courses.size() == 0)
    {
        return -1;
    }else{
        int low = 0;
        for(std::size_t i = 1; i < courses.size(); ++i)
        {
            if(courses.at(low).GetReview_count() > courses.at(i).GetReview_count())
            {
                low = i;
            };
        }
        return low;
    }
}

//Function computing the maximal review count
int computeHighReviewCount(std::vector<coursesClass>& courses)
{
    if(courses.size() == 0)
    {
        return -1;
    }else{
        int high = 0;
        for(std::size_t i = 1; i < courses.size(); ++i)
        {
            if(courses.at(high).GetReview_count() < courses.at(i).GetReview_count())
            {
                high = i;
            };
        }
        return high;
    }
}

//Function printing some summary stats and using some functions above
void SummaryStatisctics(std::vector<coursesClass>& courses)
{
    std::cout << std::endl;
    std::cout << "=>=>=>=>SOME STATISTICS=>=>=>=>" << std::endl;

    double max_rating = courses.at(computeHighRating(courses)).GetRating();
    std::cout << "Course(s) with the highest rating = " << max_rating
              << ": " << std::endl;
    for(std::size_t i = 0; i < courses.size(); i++){
        if(courses.at(i).GetRating() == max_rating)
        {
            courses.at(i).PrintCourse();
        }
    }
    
    std::cout << std::endl;
    double min_rating = courses.at(computeLowRating(courses)).GetRating();
    std::cout << "Course(s) with the lowest rating = " << min_rating
              << ": " << std::endl;
    for(std::size_t i = 0; i < courses.size(); i++){
        if(courses.at(i).GetRating() == min_rating)
        {
            courses.at(i).PrintCourse();
        }
    }

    std::cout << std::endl;
    double max_review_count = 
            courses.at(computeHighReviewCount(courses)).GetReview_count();
    std::cout << "Course(s) with the highest review count = " << max_review_count
              << ": " << std::endl;
    for(std::size_t i = 0; i < courses.size(); i++){
        if(courses.at(i).GetReview_count() == max_review_count)
        {
            courses.at(i).PrintCourse();
        }
    }

    std::cout << std::endl;
    double min_review_count = 
            courses.at(computeLowReviewCount(courses)).GetReview_count();
    std::cout << "Course(s) with the lowest review count = " << min_review_count
              << ": " << std::endl;
    for(std::size_t i = 0; i < courses.size(); i++){
        if(courses.at(i).GetReview_count() == min_review_count)
        {
            courses.at(i).PrintCourse();
        }
    }
}

int main(){
    std::string csvFilename{"assets/Coursera.csv"};
    std::vector<coursesClass> courses;

    /**Reading in lines, tokenising and converting data, exception handling,
     * creating instances of "coursesClass", and storing them into vector "courses":
     */
    courses = CoursesVectorFromCSVFile(csvFilename);

    //Printing some summary stats 
    SummaryStatisctics(courses);

    return 0;
}
 