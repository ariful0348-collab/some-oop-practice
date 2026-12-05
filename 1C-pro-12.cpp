#include <bits/stdc++.h>
using namespace std;
class Course {
private:
    int courseId;
    string courseName;
public:
    Course() {
        courseId = 0;
        courseName = "";
    }
    void setCourseId(int courseId) {
        this->courseId = courseId;
    }
    void setCourseName( string courseName) {
        this->courseName = courseName;
    }
    int getCourseId(){
        return courseId;
    }
    string getCourseName(){
        return courseName;
    }

    virtual void displayCourseType() = 0;
};
class TheoryCourse : public Course {
public:
    void displayCourseType() {
        cout << "This is a Theory Course" << endl;
    }
};
class LabCourse : public Course {
public:
    void displayCourseType(){
        cout << "This is a Lab Course" << endl;
    }
};
int main() {
    Course* coursePtr;
    coursePtr = new TheoryCourse();
    coursePtr->setCourseId(301);
    coursePtr->setCourseName("Object Oriented Programming");
    cout << "Course ID   : " << coursePtr->getCourseId() << endl;
    cout << "Course Name : " << coursePtr->getCourseName() << endl;

    coursePtr->displayCourseType();

    delete coursePtr;
    coursePtr = new LabCourse();
    coursePtr->setCourseId(302);
    coursePtr->setCourseName("Object Oriented Programming Lab");
    cout << "Course ID   : " << coursePtr->getCourseId() << endl;
    cout << "Course Name : " << coursePtr->getCourseName() << endl;

    coursePtr->displayCourseType();
    delete coursePtr;
    return 0;
}
