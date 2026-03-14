#include <iostream>

class Number_List {
private:
  int *items;
  int capacity;
  int size;
  int min;
  int max;
public:
  Number_List() {
    capacity = 32;
    size = 0;
    items = new int[capacity];
  }

  ~Number_List() {
    delete[] items;
  }

  void add(int num);
  void display();

  void sort();
  int get_max();
  int get_min();
};

void Number_List::add(int num) {
  if (size == capacity) {
    capacity *= 2;
    int *new_items = new int[capacity];

    for (int i = 0; i < size; ++i) {
      new_items[i] = items[i];
    }

    delete[] items;
    items = new_items;
  }

  items[size++] = num;
  if (size == 1) {
    max = num;
    min = num;
  } else {
    if (num > max) max = num;
    if (num < min) min = num;
  }
}

void Number_List::display() {
  std::cout << "List Items: ";
  for (int i = 0; i < size; ++i) {
    std::cout << items[i] << ",";
  }
  std::cout << std::endl;
}

int Number_List::get_max() {
  return max;
}

int Number_List::get_min() {
  return min;
}

void Number_List::sort() {
  for (int i = 0; i < size - 1; ++i) {
    int min = i;
    for (int j = i + 1; j < size; ++j) {
      if (items[j] < items[min]) min = j;
    }
    std::swap(items[i], items[min]);
  }
}

int main(void) {
  Number_List ls = Number_List(); 
  int add_more;

  do {
    int item;
    std::cout << "Enter item: ";
    std::cin >> item;
    ls.add(item);

    std::cout << "do you want to add more? [0 = no/ 1 = yes]: ";
    std::cin >> add_more;
  } while (add_more);

  ls.display();
  std::cout << "Maximum: " << ls.get_max() << std::endl;
  std::cout << "Minimum: " << ls.get_min() << std::endl;
  ls.sort();
  std::cout << "Sorting..." << std::endl;
  ls.display();

  return 0;
}
