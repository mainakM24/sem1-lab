# include<iostream>

class String {
private:
  std::string str;
public:
  String(std::string s = "") {str = s;}
  void display() {
    std::cout << str << std::endl;
  }
  String join(String a, String b) {
    return String(a.str + b.str);
  }
};

int main(void) {
  String first_name("Bhagat ");
  String last_name("Singh");
  String name;

  name = name.join(first_name, last_name);
  name.display();
  return 0;
}
