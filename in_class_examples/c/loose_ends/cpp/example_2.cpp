#include <iostream>
#include <vector>

class Student{
  private:
    std::string name;
    long g_number;

  public:
  Student(const std::string& _name, long _g){
    name = _name;
    g_number = _g;
  }

  void PrintInfo(){
    std::cout << "This is " << name << " who is G#" << g_number << std::endl;
  }
};

int main(){
  Student student_a = Student("Louie Laker", 1960);
  Student student_b = Student("Alan Turing", 1000000000);
  student_a.PrintInfo();
  student_b.PrintInfo();
  return 0;
}
